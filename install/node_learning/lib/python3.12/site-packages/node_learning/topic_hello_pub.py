import rclpy
from rclpy.node import Node
from std_msgs.msg import String

class PublisherNode(Node):
    def __init__(self,name):
        super().__init__(name)
        self.pub = self.create_publisher(String,"chatter",10)
        self.timer = self.create_timer(0.5,self.timer_cb)
    def timer_cb(self):
        msg = String()
        msg.data = 'Hello!'
        self.pub.publish(msg)
        self.get_logger().info('Publishing:"%s"'% msg.data)

def main():
    rclpy.init()
    node = PublisherNode("topic_hello_pub")
    rclpy.spin(node)
    node.destroy_node()
    rclpy.shutdown()