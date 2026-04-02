import rclpy
from rclpy.node import Node
from sensor_msgs.msg import Image
from cv_bridge import CvBridge          # ROS与OpenCV图像转换类
import cv2                              # OpenCV图像处理库
import numpy as np                      # Python数值计算库

lower_red = np.array([0, 90, 128])     # 红色的HSV阈值下限
upper_red = np.array([180, 255, 255])  # 红色的HSV阈值上限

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
    cv2.waitKey(10)

class ImageSubscriberNode(Node):
    def __init__(self,name):
        super().__init__(name)
        self.sub = self.create_subscription(Image,"image_raw",self.listener_cb,10)
        self.cv_bridge = CvBridge()
        self.declare_parameter('red_h_upper',0)
        self.declare_parameter('red_h_lower',0)


    def listener_cb(self,data):
        self.get_logger().info('Receiving Frame!')
        upper_red[0] = self.get_parameter('red_h_upper').get_parameter_value().integer_value
        lower_red[0] = self.get_parameter('red_h_lower').get_parameter_value().integer_value
        self.get_logger().info(f'Get Red H Upper:{upper_red[0]}, Lower:{lower_red[0]}')

        object_detect(self.cv_bridge.imgmsg_to_cv2(data, 'bgr8'))
        self.get_logger().info('Processed Successful')

def main():
    rclpy.init()
    node = ImageSubscriberNode("param_cam_sub")
    rclpy.spin(node)
    node.destroy_node()
    rclpy.shutdown()