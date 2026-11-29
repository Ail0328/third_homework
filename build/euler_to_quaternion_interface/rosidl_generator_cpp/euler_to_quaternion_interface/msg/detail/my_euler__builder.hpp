// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from euler_to_quaternion_interface:msg/MyEuler.idl
// generated code does not contain a copyright notice

#ifndef EULER_TO_QUATERNION_INTERFACE__MSG__DETAIL__MY_EULER__BUILDER_HPP_
#define EULER_TO_QUATERNION_INTERFACE__MSG__DETAIL__MY_EULER__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "euler_to_quaternion_interface/msg/detail/my_euler__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace euler_to_quaternion_interface
{

namespace msg
{

namespace builder
{

class Init_MyEuler_yaw
{
public:
  explicit Init_MyEuler_yaw(::euler_to_quaternion_interface::msg::MyEuler & msg)
  : msg_(msg)
  {}
  ::euler_to_quaternion_interface::msg::MyEuler yaw(::euler_to_quaternion_interface::msg::MyEuler::_yaw_type arg)
  {
    msg_.yaw = std::move(arg);
    return std::move(msg_);
  }

private:
  ::euler_to_quaternion_interface::msg::MyEuler msg_;
};

class Init_MyEuler_pitch
{
public:
  explicit Init_MyEuler_pitch(::euler_to_quaternion_interface::msg::MyEuler & msg)
  : msg_(msg)
  {}
  Init_MyEuler_yaw pitch(::euler_to_quaternion_interface::msg::MyEuler::_pitch_type arg)
  {
    msg_.pitch = std::move(arg);
    return Init_MyEuler_yaw(msg_);
  }

private:
  ::euler_to_quaternion_interface::msg::MyEuler msg_;
};

class Init_MyEuler_roll
{
public:
  Init_MyEuler_roll()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_MyEuler_pitch roll(::euler_to_quaternion_interface::msg::MyEuler::_roll_type arg)
  {
    msg_.roll = std::move(arg);
    return Init_MyEuler_pitch(msg_);
  }

private:
  ::euler_to_quaternion_interface::msg::MyEuler msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::euler_to_quaternion_interface::msg::MyEuler>()
{
  return euler_to_quaternion_interface::msg::builder::Init_MyEuler_roll();
}

}  // namespace euler_to_quaternion_interface

#endif  // EULER_TO_QUATERNION_INTERFACE__MSG__DETAIL__MY_EULER__BUILDER_HPP_
