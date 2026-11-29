// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from euler_to_quaternion_interface:msg/MyQuaternion.idl
// generated code does not contain a copyright notice

#ifndef EULER_TO_QUATERNION_INTERFACE__MSG__DETAIL__MY_QUATERNION__STRUCT_HPP_
#define EULER_TO_QUATERNION_INTERFACE__MSG__DETAIL__MY_QUATERNION__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__euler_to_quaternion_interface__msg__MyQuaternion __attribute__((deprecated))
#else
# define DEPRECATED__euler_to_quaternion_interface__msg__MyQuaternion __declspec(deprecated)
#endif

namespace euler_to_quaternion_interface
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct MyQuaternion_
{
  using Type = MyQuaternion_<ContainerAllocator>;

  explicit MyQuaternion_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->x = 0.0;
      this->y = 0.0;
      this->z = 0.0;
      this->w = 0.0;
    }
  }

  explicit MyQuaternion_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->x = 0.0;
      this->y = 0.0;
      this->z = 0.0;
      this->w = 0.0;
    }
  }

  // field types and members
  using _x_type =
    double;
  _x_type x;
  using _y_type =
    double;
  _y_type y;
  using _z_type =
    double;
  _z_type z;
  using _w_type =
    double;
  _w_type w;

  // setters for named parameter idiom
  Type & set__x(
    const double & _arg)
  {
    this->x = _arg;
    return *this;
  }
  Type & set__y(
    const double & _arg)
  {
    this->y = _arg;
    return *this;
  }
  Type & set__z(
    const double & _arg)
  {
    this->z = _arg;
    return *this;
  }
  Type & set__w(
    const double & _arg)
  {
    this->w = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    euler_to_quaternion_interface::msg::MyQuaternion_<ContainerAllocator> *;
  using ConstRawPtr =
    const euler_to_quaternion_interface::msg::MyQuaternion_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<euler_to_quaternion_interface::msg::MyQuaternion_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<euler_to_quaternion_interface::msg::MyQuaternion_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      euler_to_quaternion_interface::msg::MyQuaternion_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<euler_to_quaternion_interface::msg::MyQuaternion_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      euler_to_quaternion_interface::msg::MyQuaternion_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<euler_to_quaternion_interface::msg::MyQuaternion_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<euler_to_quaternion_interface::msg::MyQuaternion_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<euler_to_quaternion_interface::msg::MyQuaternion_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__euler_to_quaternion_interface__msg__MyQuaternion
    std::shared_ptr<euler_to_quaternion_interface::msg::MyQuaternion_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__euler_to_quaternion_interface__msg__MyQuaternion
    std::shared_ptr<euler_to_quaternion_interface::msg::MyQuaternion_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const MyQuaternion_ & other) const
  {
    if (this->x != other.x) {
      return false;
    }
    if (this->y != other.y) {
      return false;
    }
    if (this->z != other.z) {
      return false;
    }
    if (this->w != other.w) {
      return false;
    }
    return true;
  }
  bool operator!=(const MyQuaternion_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct MyQuaternion_

// alias to use template instance with default allocator
using MyQuaternion =
  euler_to_quaternion_interface::msg::MyQuaternion_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace euler_to_quaternion_interface

#endif  // EULER_TO_QUATERNION_INTERFACE__MSG__DETAIL__MY_QUATERNION__STRUCT_HPP_
