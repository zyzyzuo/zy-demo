import os
from launch import LaunchDescription
from launch_ros.actions import Node
from ament_index_python.packages import get_package_share_directory

def generate_launch_description():
    config = os.path.join(
        get_package_share_directory('mmw_radar_driver'),
        'config',
        'radar_params.yaml'
    )
    
    return LaunchDescription([
        Node(
            package='mmw_radar_driver',
            executable='radar_driver',
            name='mmw_radar_driver',
            output='screen',
            parameters=[config]
        )
    ])