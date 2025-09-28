// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from ad_messages:msg/EStop.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "ad_messages/msg/e_stop.hpp"


#ifndef AD_MESSAGES__MSG__DETAIL__E_STOP__BUILDER_HPP_
#define AD_MESSAGES__MSG__DETAIL__E_STOP__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "ad_messages/msg/detail/e_stop__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace ad_messages
{

namespace msg
{

namespace builder
{

class Init_EStop_e_stop_active
{
public:
  explicit Init_EStop_e_stop_active(::ad_messages::msg::EStop & msg)
  : msg_(msg)
  {}
  ::ad_messages::msg::EStop e_stop_active(::ad_messages::msg::EStop::_e_stop_active_type arg)
  {
    msg_.e_stop_active = std::move(arg);
    return std::move(msg_);
  }

private:
  ::ad_messages::msg::EStop msg_;
};

class Init_EStop_header
{
public:
  Init_EStop_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_EStop_e_stop_active header(::ad_messages::msg::EStop::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_EStop_e_stop_active(msg_);
  }

private:
  ::ad_messages::msg::EStop msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::ad_messages::msg::EStop>()
{
  return ad_messages::msg::builder::Init_EStop_header();
}

}  // namespace ad_messages

#endif  // AD_MESSAGES__MSG__DETAIL__E_STOP__BUILDER_HPP_
