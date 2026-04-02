from interface_learning.srv import GetObjectPosition 
from sensor_msgs.msg import Image
import rclpy
from rclpy.node import Node
from cv_bridge import CvBridge          # ROS与OpenCV图像转换类
import cv2                              # OpenCV图像处理库
import numpy as np                      # Python数值计算库

lower_red = np.array([0, 90, 128])     # 红色的HSV阈值下限
upper_red = np.array([180, 255, 255])  # 红色的HSV阈值上限

cv_bridge = CvBridge() 

def object_detect(image):
    hsv_img = cv2.cvtColor(image, cv2.COLOR_BGR2HSV)                       # 图像从BGR颜色模型转换为HSV模型
    mask_red = cv2.inRange(hsv_img, lower_red, upper_red)                  # 图像二值化

    contours, hierarchy = cv2.findContours(mask_red, cv2.RETR_LIST, cv2.CHAIN_APPROX_NONE) # 图像中轮廓检测

    for cnt in contours:                                                   # 去除一些轮廓面积太小的噪声
        if cnt.shape[0] < 150:
            continue
            
        (x, y, w, h) = cv2.boundingRect(cnt)                               # 得到苹果所在轮廓的左上角xy像素坐标及轮廓范围的宽和高
        cv2.drawContours(image, [cnt], -1, (0, 255, 0), 2)                 # 将苹果的轮廓勾勒出来
        cv2.circle(image, (int(x+w/2), int(y+h/2)), 5, (0, 255, 0), -1)    # 将苹果的图像中心点画出来
	    
    cv2.imshow("object", image)                                            # 使用OpenCV显示处理后的图像效果
    cv2.waitKey(50)

    return  int(x+w/2), int(y+h/2)


class ObjectServer(Node):
    def __init__(self,name):
        super().__init__(name)
        self.sub = self.create_subscription(Image,"image_raw",self.listen_cb,10)
        self.client = self.create_service(GetObjectPosition,"object_serve",self.services_object_cb)
        self.Object_x = 0
        self.Object_y = 0

    def services_object_cb(self,request,response):
        if request.get == True:
            response.x = self.Object_x
            response.y = self.Object_y
            self.get_logger().info(f'received request:{request.get},return response')
        else :
            response.x = 0
            response.y = 0
            self.get_logger().info('Invalid command')                 # 输出日志信息，提示已经反馈
        return response    
    

    def listen_cb(self,msg):
        self.get_logger().info('Receiving video frame')               # 输出日志信息，提示已进入回调函数
        image = cv_bridge.imgmsg_to_cv2(msg, 'bgr8')            # 将ROS的图像消息转化成OpenCV图像
        self.Object_x,self.Object_y = object_detect(image)                                      # 苹果检测


def main(args=None):
    rclpy.init(args=args)
    node = ObjectServer("service_object_server")
    rclpy.spin(node)
    node.destroy_node()
    rclpy.shutdown()
