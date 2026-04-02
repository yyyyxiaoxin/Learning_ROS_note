// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from interface_learning:srv/GetObjectPosition.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "interface_learning/srv/get_object_position.hpp"


#ifndef INTERFACE_LEARNING__SRV__DETAIL__GET_OBJECT_POSITION__BUILDER_HPP_
#define INTERFACE_LEARNING__SRV__DETAIL__GET_OBJECT_POSITION__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "interface_learning/srv/detail/get_object_position__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace interface_learning
{

namespace srv
{

namespace builder
{

class Init_GetObjectPosition_Request_get
{
public:
  Init_GetObjectPosition_Request_get()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::interface_learning::srv::GetObjectPosition_Request get(::interface_learning::srv::GetObjectPosition_Request::_get_type arg)
  {
    msg_.get = std::move(arg);
    return std::move(msg_);
  }

private:
  ::interface_learning::srv::GetObjectPosition_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::interface_learning::srv::GetObjectPosition_Request>()
{
  return interface_learning::srv::builder::Init_GetObjectPosition_Request_get();
}

}  // namespace interface_learning


namespace interface_learning
{

namespace srv
{

namespace builder
{

class Init_GetObjectPosition_Response_y
{
public:
  explicit Init_GetObjectPosition_Response_y(::interface_learning::srv::GetObjectPosition_Response & msg)
  : msg_(msg)
  {}
  ::interface_learning::srv::GetObjectPosition_Response y(::interface_learning::srv::GetObjectPosition_Response::_y_type arg)
  {
    msg_.y = std::move(arg);
    return std::move(msg_);
  }

private:
  ::interface_learning::srv::GetObjectPosition_Response msg_;
};

class Init_GetObjectPosition_Response_x
{
public:
  Init_GetObjectPosition_Response_x()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_GetObjectPosition_Response_y x(::interface_learning::srv::GetObjectPosition_Response::_x_type arg)
  {
    msg_.x = std::move(arg);
    return Init_GetObjectPosition_Response_y(msg_);
  }

private:
  ::interface_learning::srv::GetObjectPosition_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::interface_learning::srv::GetObjectPosition_Response>()
{
  return interface_learning::srv::builder::Init_GetObjectPosition_Response_x();
}

}  // namespace interface_learning


namespace interface_learning
{

namespace srv
{

namespace builder
{

class Init_GetObjectPosition_Event_response
{
public:
  explicit Init_GetObjectPosition_Event_response(::interface_learning::srv::GetObjectPosition_Event & msg)
  : msg_(msg)
  {}
  ::interface_learning::srv::GetObjectPosition_Event response(::interface_learning::srv::GetObjectPosition_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::interface_learning::srv::GetObjectPosition_Event msg_;
};

class Init_GetObjectPosition_Event_request
{
public:
  explicit Init_GetObjectPosition_Event_request(::interface_learning::srv::GetObjectPosition_Event & msg)
  : msg_(msg)
  {}
  Init_GetObjectPosition_Event_response request(::interface_learning::srv::GetObjectPosition_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_GetObjectPosition_Event_response(msg_);
  }

private:
  ::interface_learning::srv::GetObjectPosition_Event msg_;
};

class Init_GetObjectPosition_Event_info
{
public:
  Init_GetObjectPosition_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_GetObjectPosition_Event_request info(::interface_learning::srv::GetObjectPosition_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_GetObjectPosition_Event_request(msg_);
  }

private:
  ::interface_learning::srv::GetObjectPosition_Event msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::interface_learning::srv::GetObjectPosition_Event>()
{
  return interface_learning::srv::builder::Init_GetObjectPosition_Event_info();
}

}  // namespace interface_learning

#endif  // INTERFACE_LEARNING__SRV__DETAIL__GET_OBJECT_POSITION__BUILDER_HPP_
