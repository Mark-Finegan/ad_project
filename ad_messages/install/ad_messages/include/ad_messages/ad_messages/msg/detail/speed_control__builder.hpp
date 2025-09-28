// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from ad_messages:msg/SpeedControl.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "ad_messages/msg/speed_control.hpp"


#ifndef AD_MESSAGES__MSG__DETAIL__SPEED_CONTROL__BUILDER_HPP_
#define AD_MESSAGES__MSG__DETAIL__SPEED_CONTROL__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "ad_messages/msg/detail/speed_control__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace ad_messages
{

namespace msg
{

namespace builder
{

class Init_SpeedControl_e_stop_active
{
public:
  explicit Init_SpeedControl_e_stop_active(::ad_messages::msg::SpeedControl & msg)
  : msg_(msg)
  {}
  ::ad_messages::msg::SpeedControl e_stop_active(::ad_messages::msg::SpeedControl::_e_stop_active_type arg)
  {
    msg_.e_stop_active = std::move(arg);
    return std::move(msg_);
  }

private:
  ::ad_messages::msg::SpeedControl msg_;
};

class Init_SpeedControl_state
{
public:
  explicit Init_SpeedControl_state(::ad_messages::msg::SpeedControl & msg)
  : msg_(msg)
  {}
  Init_SpeedControl_e_stop_active state(::ad_messages::msg::SpeedControl::_state_type arg)
  {
    msg_.state = std::move(arg);
    return Init_SpeedControl_e_stop_active(msg_);
  }

private:
  ::ad_messages::msg::SpeedControl msg_;
};

class Init_SpeedControl_header
{
public:
  Init_SpeedControl_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SpeedControl_state header(::ad_messages::msg::SpeedControl::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_SpeedControl_state(msg_);
  }

private:
  ::ad_messages::msg::SpeedControl msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::ad_messages::msg::SpeedControl>()
{
  return ad_messages::msg::builder::Init_SpeedControl_header();
}

}  // namespace ad_messages

#endif  // AD_MESSAGES__MSG__DETAIL__SPEED_CONTROL__BUILDER_HPP_
