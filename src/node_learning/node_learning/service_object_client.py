from interface_learning.srv import GetObjectPosition 
import rclpy
from rclpy.node import Node

class ObjectClient(Node):
    def __init__(self,name):
        super().__init__(name)
        self.client = self.create_client(GetObjectPosition,"object_serve")
        while not self.client.wait_for_service(timeout_sec=1.0):
            self.get_logger().info("waiting for server...")
        self.request = GetObjectPosition.Request()

    def send_request(self,value):
        self.request.get = value
        future = self.client.call_async(self.request)   # asynchronous发送请求，接受结果future
        rclpy.spin_until_future_complete(self,future)   # spin until 节点中future获得结果，
        response = future.result()                      # future.result（）获取结果给response
        self.get_logger().info(f'received response x:{response.x},y:{response.y}')

def main(args=None):
    rclpy.init()
    node = ObjectClient("service_object_client")
    node.send_request(True)
    rclpy.spin(node)
    node.destroy_node()
    rclpy.shutdown()
