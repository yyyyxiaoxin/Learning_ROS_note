from interface_learning.srv import AddTwoInt
import sys
import rclpy
from rclpy.node import Node

class AdderClient(Node):
    def __init__(self,name):
        super().__init__(name)
        self.client = self.create_client(AddTwoInt,"Adder")
        while not self.client.wait_for_service(timeout_sec=1.0):
            self.get_logger().info('service not availble,waiting again...')
        self.request = AddTwoInt.Request()

    def send_request(self):
        self.request.a = int(sys.argv[1])
        self.request.b = int(sys.argv[2])
        future = self.client.call_async(self.request)   #发送请求，接受future返回
        rclpy.spin_until_future_complete(self, future)  #spin util future返回有结果
        response = future.result()                      #从future.result取得response
        self.get_logger().info(f'result = {response.c}')


def main(args = None):
    rclpy.init(args=args)
    node = AdderClient("service_adder_client")
    node.send_request()

    rclpy.spin(node)
    node.destroy_node()
    rclpy.shutdown()