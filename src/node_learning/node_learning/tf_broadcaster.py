import rclpy
from rclpy.node import Node
import tf_transformations
from geometry_msgs.msg import TransformStamped
from tf2_ros.transform_broadcaster import TransformBroadcaster
import math
from turtlesim.msg import Pose

class TFBroadcaster(Node):
    def __init__(self):
        super().__init__("tf_node")
        self.tf_broadcaster = TransformBroadcaster(self)

        self.declare_parameter('turtlename','turtle')
        self.turtlename = self.get_parameter('turtlename').get_parameter_value().string_value

        self.sub = self.create_subscription(Pose,f'/{self.turtlename}/pose',self.publish_transform,1)


    def publish_transform(self,msg):
        transformStamped = TransformStamped()
        transformStamped.header.stamp = self.get_clock().now().to_msg()
        transformStamped.header.frame_id = 'world'

        transformStamped.child_frame_id = self.turtlename

        transformStamped.transform.translation.x = msg.x
        transformStamped.transform.translation.y = msg.y
        transformStamped.transform.translation.z = 0.0

        quat = tf_transformations.quaternion_from_euler(0.0,0.0,msg.theta)
        transformStamped.transform.rotation.x = quat[0]
        transformStamped.transform.rotation.y = quat[1]
        transformStamped.transform.rotation.z = quat[2]
        transformStamped.transform.rotation.w = quat[3]

        self.tf_broadcaster.sendTransform(transformStamped)

def main():
    rclpy.init()
    node = TFBroadcaster()
    rclpy.spin(node)
    node.destroy_node()
    rclpy.shutdown()
    