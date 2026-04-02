from interface_learning.srv import AddTwoInt
import sys
import rclpy
from rclpy.node import Node

class AdderServer(Node):
    def __init__(self,name):
        super().__init__(name)
        self.server = self.create_service(AddTwoInt,"Adder",self.listener_cb)

    def listener_cb(self,request,response):
        response.c = request.a + request.b
        self.get_logger().info(f'received{request.a},{request.b},return response')
        return response


def main(args = None):
    rclpy.init(args=args)
    node = AdderServer("service_adder_server")
    rclpy.spin(node)
    node.destroy_node()
    rclpy.shutdown()