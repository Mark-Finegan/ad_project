// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from ad_messages:msg/EStop.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "ad_messages/msg/e_stop.hpp"


#ifndef AD_MESSAGES__MSG__DETAIL__E_STOP__STRUCT_HPP_
#define AD_MESSAGES__MSG__DETAIL__E_STOP__STRUCT_HPP_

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
# define DEPRECATED__ad_messages__msg__EStop __attribute__((deprecated))
#else
# define DEPRECATED__ad_messages__msg__EStop __declspec(deprecated)
#endif

namespace ad_messages
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct EStop_
{
  using Type = EStop_<ContainerAllocator>;

  explicit EStop_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->e_stop_active = false;
    }
  }

  explicit EStop_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->e_stop_active = false;
    }
  }

  // field types and members
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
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
  Type & set__e_stop_active(
    const bool & _arg)
  {
    this->e_stop_active = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    ad_messages::msg::EStop_<ContainerAllocator> *;
  using ConstRawPtr =
    const ad_messages::msg::EStop_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<ad_messages::msg::EStop_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<ad_messages::msg::EStop_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      ad_messages::msg::EStop_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<ad_messages::msg::EStop_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      ad_messages::msg::EStop_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<ad_messages::msg::EStop_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<ad_messages::msg::EStop_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<ad_messages::msg::EStop_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__ad_messages__msg__EStop
    std::shared_ptr<ad_messages::msg::EStop_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__ad_messages__msg__EStop
    std::shared_ptr<ad_messages::msg::EStop_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const EStop_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->e_stop_active != other.e_stop_active) {
      return false;
    }
    return true;
  }
  bool operator!=(const EStop_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct EStop_

// alias to use template instance with default allocator
using EStop =
  ad_messages::msg::EStop_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace ad_messages

#endif  // AD_MESSAGES__MSG__DETAIL__E_STOP__STRUCT_HPP_
