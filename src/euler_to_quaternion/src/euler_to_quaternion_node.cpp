#include "euler_to_quaternion_node.hpp"

EulerToQuaternionNode::EulerToQuaternionNode(const std::string &node_name)
    : Node(node_name)
    {
        publisher_ = this->create_publisher<euler_to_quaternion_interface::msg::MyQuaternion>("/quaternion", 10);
        subscription_ = this->create_subscription<euler_to_quaternion_interface::msg::MyEuler>("/euler", 10, std::bind(&EulerToQuaternionNode::callback, this, std::placeholders::_1));
        tf_broadcaster_ = std::make_unique<tf2_ros::TransformBroadcaster>(*this);
        
        
        RCLCPP_INFO(this->get_logger(), "EulerToQuaternionNode is up and running!");
    }
void EulerToQuaternionNode::callback(const euler_to_quaternion_interface::msg::MyEuler::SharedPtr msg)
    {
        
        double qx, qy, qz, qw;
        double roll = msg->roll;
        double pitch = msg->pitch;
        double yaw = msg->yaw;
        qx = sin(roll/2) * cos(pitch/2) * cos(yaw/2) - cos(roll/2) * sin(pitch/2) * sin(yaw/2);
        qy = cos(roll/2) * sin(pitch/2) * cos(yaw/2) + sin(roll/2) * cos(pitch/2) * sin(yaw/2);
        qz = cos(roll/2) * cos(pitch/2) * sin(yaw/2) - sin(roll/2) * sin(pitch/2) * cos(yaw/2);
        qw = cos(roll/2) * cos(pitch/2) * cos(yaw/2) + sin(roll/2) * sin(pitch/2) * sin(yaw/2);
        geometry_msgs::msg::TransformStamped t;
        t.header.stamp = this->get_clock()->now();
        t.header.frame_id = "map";
        t.child_frame_id = "A";
        t.transform.translation.x = 0.0;
        t.transform.translation.y = 0.0;
        t.transform.translation.z = 0.0;
        t.transform.rotation.x = qx;
        t.transform.rotation.y = qy;
        t.transform.rotation.z = qz;
        t.transform.rotation.w = qw;
        
        geometry_msgs::msg::TransformStamped q;
        q.header.stamp = this->get_clock()->now();
        q.header.frame_id = "map";
        q.child_frame_id = "B";
        q.transform.translation.x = 1.0;
        q.transform.translation.y = 1.0;
        q.transform.translation.z = 2.0;
        q.transform.rotation.x = qx;
        q.transform.rotation.y = qy;
        q.transform.rotation.z = qz;
        q.transform.rotation.w = qw;
        RCLCPP_INFO(this->get_logger(), "qx: %f, qy: %f, qz: %f, qw: %f", qx, qy, qz, qw);
        auto quaternion_msg = euler_to_quaternion_interface::msg::MyQuaternion();
        quaternion_msg.x = qx;
        quaternion_msg.y = qy;
        quaternion_msg.z = qz;    
        quaternion_msg.w = qw;
    
        tf_broadcaster_->sendTransform(t);
        tf_broadcaster_->sendTransform(q);
        publisher_->publish(quaternion_msg);
        
    }
