// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from interface_learning:srv/AddTwoInt.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "interface_learning/srv/add_two_int.hpp"


#ifndef INTERFACE_LEARNING__SRV__DETAIL__ADD_TWO_INT__BUILDER_HPP_
#define INTERFACE_LEARNING__SRV__DETAIL__ADD_TWO_INT__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "interface_learning/srv/detail/add_two_int__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace interface_learning
{

namespace srv
{

namespace builder
{

class Init_AddTwoInt_Request_b
{
public:
  explicit Init_AddTwoInt_Request_b(::interface_learning::srv::AddTwoInt_Request & msg)
  : msg_(msg)
  {}
  ::interface_learning::srv::AddTwoInt_Request b(::interface_learning::srv::AddTwoInt_Request::_b_type arg)
  {
    msg_.b = std::move(arg);
    return std::move(msg_);
  }

private:
  ::interface_learning::srv::AddTwoInt_Request msg_;
};

class Init_AddTwoInt_Request_a
{
public:
  Init_AddTwoInt_Request_a()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_AddTwoInt_Request_b a(::interface_learning::srv::AddTwoInt_Request::_a_type arg)
  {
    msg_.a = std::move(arg);
    return Init_AddTwoInt_Request_b(msg_);
  }

private:
  ::interface_learning::srv::AddTwoInt_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::interface_learning::srv::AddTwoInt_Request>()
{
  return interface_learning::srv::builder::Init_AddTwoInt_Request_a();
}

}  // namespace interface_learning


namespace interface_learning
{

namespace srv
{

namespace builder
{

class Init_AddTwoInt_Response_c
{
public:
  Init_AddTwoInt_Response_c()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::interface_learning::srv::AddTwoInt_Response c(::interface_learning::srv::AddTwoInt_Response::_c_type arg)
  {
    msg_.c = std::move(arg);
    return std::move(msg_);
  }

private:
  ::interface_learning::srv::AddTwoInt_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::interface_learning::srv::AddTwoInt_Response>()
{
  return interface_learning::srv::builder::Init_AddTwoInt_Response_c();
}

}  // namespace interface_learning


namespace interface_learning
{

namespace srv
{

namespace builder
{

class Init_AddTwoInt_Event_response
{
public:
  explicit Init_AddTwoInt_Event_response(::interface_learning::srv::AddTwoInt_Event & msg)
  : msg_(msg)
  {}
  ::interface_learning::srv::AddTwoInt_Event response(::interface_learning::srv::AddTwoInt_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::interface_learning::srv::AddTwoInt_Event msg_;
};

class Init_AddTwoInt_Event_request
{
public:
  explicit Init_AddTwoInt_Event_request(::interface_learning::srv::AddTwoInt_Event & msg)
  : msg_(msg)
  {}
  Init_AddTwoInt_Event_response request(::interface_learning::srv::AddTwoInt_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_AddTwoInt_Event_response(msg_);
  }

private:
  ::interface_learning::srv::AddTwoInt_Event msg_;
};

class Init_AddTwoInt_Event_info
{
public:
  Init_AddTwoInt_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_AddTwoInt_Event_request info(::interface_learning::srv::AddTwoInt_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_AddTwoInt_Event_request(msg_);
  }

private:
  ::interface_learning::srv::AddTwoInt_Event msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::interface_learning::srv::AddTwoInt_Event>()
{
  return interface_learning::srv::builder::Init_AddTwoInt_Event_info();
}

}  // namespace interface_learning

#endif  // INTERFACE_LEARNING__SRV__DETAIL__ADD_TWO_INT__BUILDER_HPP_
