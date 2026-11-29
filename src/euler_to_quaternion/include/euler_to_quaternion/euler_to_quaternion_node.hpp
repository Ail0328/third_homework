#include "rclcpp/rclcpp.hpp"
#include "euler_to_quaternion_interface/msg/my_euler.hpp"
#include "euler_to_quaternion_interface/msg/my_quaternion.hpp"
#include "geometry_msgs/msg/transform_stamped.hpp"
#include "tf2/LinearMath/Quaternion.h"
#include "tf2_ros/transform_broadcaster.h"
#include "geometry_msgs/msg/transform_stamped.hpp"
#include <memory>

class EulerToQuaternionNode : public rclcpp::Node
{
public:
    EulerToQuaternionNode(const std::string &node_name);
private:
    void callback(const euler_to_quaternion_interface::msg::MyEuler::SharedPtr msg);
    std::shared_ptr<rclcpp::Publisher<euler_to_quaternion_interface::msg::MyQuaternion>> publisher_;
    std::shared_ptr<rclcpp::Subscription<euler_to_quaternion_interface::msg::MyEuler>> subscription_;
    std::unique_ptr<tf2_ros::TransformBroadcaster> tf_broadcaster_;
};
