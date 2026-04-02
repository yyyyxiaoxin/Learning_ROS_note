import rclpy
from rclpy.node import Node
import time

class HelloWorldNode(Node):
    def __init__(self,name):
        super().__init__(name)
        while rclpy.ok():
            self.get_logger().info("Hello world")
            time.sleep(1)

def main(args=None):
    rclpy.init(args=args)
    node = HelloWorldNode("hello_node")
    rclpy.spin(node)
    node.destroy_node()
    rclpy.shutdown()