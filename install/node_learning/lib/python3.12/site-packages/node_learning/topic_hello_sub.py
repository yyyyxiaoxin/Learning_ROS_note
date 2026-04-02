import rclpy
from rclpy.node import Node
from std_msgs.msg import String

class SubscriberNode(Node):
    def __init__(self,name):
        super().__init__(name)
        self.sub = self.create_subscription(String,"chatter",self.listener_cb,10)
    def listener_cb(self,msg):
        self.get_logger().info('hear:"%s"'% msg.data)

def main():
    rclpy.init()
    node = SubscriberNode("topic_hello_sub")
    rclpy.spin(node)
    node.destroy_node()
    rclpy.shutdown()