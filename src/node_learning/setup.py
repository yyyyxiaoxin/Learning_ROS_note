from setuptools import find_packages, setup 

package_name = 'node_learning'

setup(
    name=package_name,
    version='0.0.0',
    packages=find_packages(exclude=['test']),
    data_files=[
        ('share/ament_index/resource_index/packages',
            ['resource/' + package_name]),
        ('share/' + package_name, ['package.xml']),
    ],
    install_requires=['setuptools'],
    zip_safe=True,
    maintainer='cx',
    maintainer_email='cx@todo.todo',
    description='TODO: Package description',
    license='Apache-2.0',
    extras_require={
        'test': [
            'pytest',
        ],
    },
    entry_points={
        'console_scripts': [
            'node_learn = node_learning.node_learn:main',
            'node_object_cam = node_learning.node_object_cam:main',
            'node_object_picture = node_learning.node_object_picture:main',
            'topic_hello_sub = node_learning.topic_hello_sub:main',
            'topic_hello_pub = node_learning.topic_hello_pub:main',
            'topic_cam_sub = node_learning.topic_cam_sub:main',
            'topic_cam_pub = node_learning.topic_cam_pub:main',
            'service_adder_server = node_learning.service_adder_server:main',
            'service_adder_client = node_learning.service_adder_client:main',
            'service_object_server = node_learning.service_object_server:main',
            'service_object_client = node_learning.service_object_client:main',
            'param_cam_sub = node_learning.param_cam_sub:main',
            'static_tf_broadcaster = node_learning.static_tf_broadcaster:main',
            'tf_broadcaster = node_learning.tf_broadcaster:main',
            'tf_listener = node_learning.tf_listener:main',
        ],
    },
)
