// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from ad_messages:msg/SpeedControl.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "ad_messages/msg/speed_control.hpp"


#ifndef AD_MESSAGES__MSG__DETAIL__SPEED_CONTROL__STRUCT_HPP_
#define AD_MESSAGES__MSG__DETAIL__SPEED_CONTROL__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__ad_messages__msg__SpeedControl __attribute__((deprecated))
#else
# define DEPRECATED__ad_messages__msg__SpeedControl __declspec(deprecated)
#endif

namespace ad_messages
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct SpeedControl_
{
  using Type = SpeedControl_<ContainerAllocator>;

  explicit SpeedControl_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->state = 0;
      this->e_stop_active = false;
    }
  }

  explicit SpeedControl_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->state = 0;
      this->e_stop_active = false;
    }
  }

  // field types and members
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _state_type =
    uint8_t;
  _state_type state;
  using _e_stop_active_type =
    bool;
  _e_stop_active_type e_stop_active;

  // setters for named parameter idiom
  Type & set__header(
    const std_msgs::msg::Header_<ContainerAllocator> & _arg)
  {
    this->header = _arg;
    return *this;
  }
  Type & set__state(
    const uint8_t & _arg)
  {
    this->state = _arg;
    return *this;
  }
  Type & set__e_stop_active(
    const bool & _arg)
  {
    this->e_stop_active = _arg;
    return *this;
  }

  // constant declarations
  static constexpr uint8_t STOP =
    0u;
  static constexpr uint8_t SLOW =
    1u;
  static constexpr uint8_t FULL_SPEED =
    2u;
  static constexpr uint8_t MAX_VAL =
    3u;

  // pointer types
  using RawPtr =
    ad_messages::msg::SpeedControl_<ContainerAllocator> *;
  using ConstRawPtr =
    const ad_messages::msg::SpeedControl_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<ad_messages::msg::SpeedControl_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<ad_messages::msg::SpeedControl_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      ad_messages::msg::SpeedControl_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<ad_messages::msg::SpeedControl_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      ad_messages::msg::SpeedControl_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<ad_messages::msg::SpeedControl_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<ad_messages::msg::SpeedControl_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<ad_messages::msg::SpeedControl_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__ad_messages__msg__SpeedControl
    std::shared_ptr<ad_messages::msg::SpeedControl_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__ad_messages__msg__SpeedControl
    std::shared_ptr<ad_messages::msg::SpeedControl_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const SpeedControl_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->state != other.state) {
      return false;
    }
    if (this->e_stop_active != other.e_stop_active) {
      return false;
    }
    return true;
  }
  bool operator!=(const SpeedControl_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct SpeedControl_

// alias to use template instance with default allocator
using SpeedControl =
  ad_messages::msg::SpeedControl_<std::allocator<void>>;

// constant definitions
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t SpeedControl_<ContainerAllocator>::STOP;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t SpeedControl_<ContainerAllocator>::SLOW;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t SpeedControl_<ContainerAllocator>::FULL_SPEED;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t SpeedControl_<ContainerAllocator>::MAX_VAL;
#endif  // __cplusplus < 201703L

}  // namespace msg

}  // namespace ad_messages

#endif  // AD_MESSAGES__MSG__DETAIL__SPEED_CONTROL__STRUCT_HPP_
