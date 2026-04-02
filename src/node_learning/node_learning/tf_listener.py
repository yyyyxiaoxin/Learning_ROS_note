import rclpy
from rclpy.node import Node
import tf_transformations
# from tf2_ros import TypeException
from tf2_ros.buffer import Buffer
from tf2_ros.transform_listener import TransformListener
import tf_transformations

class TFListener(Node):
    def __init__(self):
        super().__init__("tf_listener")
        self.buffer = Buffer()
        self.tf_listener = TransformListener(self.buffer,self)
        self.timer = self.create_timer(1.0,self.timer_cb)

        self.declare_parameter('source_frame','world')
        self.source_frame = self.get_parameter('source_frame').get_parameter_value().string_value
        self.declare_parameter('target_frame','house')
        self.target_frame = self.get_parameter('target_frame').get_parameter_value().string_value
        

    def timer_cb(self):
        try:
            result = self.buffer.lookup_transform(self.target_frame,self.source_frame,rclpy.time.Time())
            rotation_euler = tf_transformations.euler_from_quaternion([
                result.transform.rotation.x,
                result.transform.rotation.y,
                result.transform.rotation.z,
                result.transform.rotation.w
                ])
        except Exception as e:
            self.get_logger().info(f"Could not transform {self.target_frame} to {self.source_frame}:{e}")
            return
        self.get_logger().info(f"Get {self.source_frame} --> {self.target_frame}  translation: xyz:{result.transform.translation},rotation:xyzw{result.transform.rotation},eular rotation:rpy{rotation_euler[0],rotation_euler[1],rotation_euler[2]}")
        
def main():
    rclpy.init()
    node= TFListener()
    rclpy.spin(node)
    node.destroy_node()
    rclpy.shutdown()
    