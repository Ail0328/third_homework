// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from euler_to_quaternion_interface:msg/MyQuaternion.idl
// generated code does not contain a copyright notice

#ifndef EULER_TO_QUATERNION_INTERFACE__MSG__DETAIL__MY_QUATERNION__BUILDER_HPP_
#define EULER_TO_QUATERNION_INTERFACE__MSG__DETAIL__MY_QUATERNION__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "euler_to_quaternion_interface/msg/detail/my_quaternion__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace euler_to_quaternion_interface
{

namespace msg
{

namespace builder
{

class Init_MyQuaternion_w
{
public:
  explicit Init_MyQuaternion_w(::euler_to_quaternion_interface::msg::MyQuaternion & msg)
  : msg_(msg)
  {}
  ::euler_to_quaternion_interface::msg::MyQuaternion w(::euler_to_quaternion_interface::msg::MyQuaternion::_w_type arg)
  {
    msg_.w = std::move(arg);
    return std::move(msg_);
  }

private:
  ::euler_to_quaternion_interface::msg::MyQuaternion msg_;
};

class Init_MyQuaternion_z
{
public:
  explicit Init_MyQuaternion_z(::euler_to_quaternion_interface::msg::MyQuaternion & msg)
  : msg_(msg)
  {}
  Init_MyQuaternion_w z(::euler_to_quaternion_interface::msg::MyQuaternion::_z_type arg)
  {
    msg_.z = std::move(arg);
    return Init_MyQuaternion_w(msg_);
  }

private:
  ::euler_to_quaternion_interface::msg::MyQuaternion msg_;
};

class Init_MyQuaternion_y
{
public:
  explicit Init_MyQuaternion_y(::euler_to_quaternion_interface::msg::MyQuaternion & msg)
  : msg_(msg)
  {}
  Init_MyQuaternion_z y(::euler_to_quaternion_interface::msg::MyQuaternion::_y_type arg)
  {
    msg_.y = std::move(arg);
    return Init_MyQuaternion_z(msg_);
  }

private:
  ::euler_to_quaternion_interface::msg::MyQuaternion msg_;
};

class Init_MyQuaternion_x
{
public:
  Init_MyQuaternion_x()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_MyQuaternion_y x(::euler_to_quaternion_interface::msg::MyQuaternion::_x_type arg)
  {
    msg_.x = std::move(arg);
    return Init_MyQuaternion_y(msg_);
  }

private:
  ::euler_to_quaternion_interface::msg::MyQuaternion msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::euler_to_quaternion_interface::msg::MyQuaternion>()
{
  return euler_to_quaternion_interface::msg::builder::Init_MyQuaternion_x();
}

}  // namespace euler_to_quaternion_interface

#endif  // EULER_TO_QUATERNION_INTERFACE__MSG__DETAIL__MY_QUATERNION__BUILDER_HPP_
