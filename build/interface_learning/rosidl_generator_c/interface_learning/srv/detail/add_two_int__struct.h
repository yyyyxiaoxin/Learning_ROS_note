// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from interface_learning:srv/AddTwoInt.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "interface_learning/srv/add_two_int.h"


#ifndef INTERFACE_LEARNING__SRV__DETAIL__ADD_TWO_INT__STRUCT_H_
#define INTERFACE_LEARNING__SRV__DETAIL__ADD_TWO_INT__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in srv/AddTwoInt in the package interface_learning.
typedef struct interface_learning__srv__AddTwoInt_Request
{
  int64_t a;
  int64_t b;
} interface_learning__srv__AddTwoInt_Request;

// Struct for a sequence of interface_learning__srv__AddTwoInt_Request.
typedef struct interface_learning__srv__AddTwoInt_Request__Sequence
{
  interface_learning__srv__AddTwoInt_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} interface_learning__srv__AddTwoInt_Request__Sequence;

// Constants defined in the message

/// Struct defined in srv/AddTwoInt in the package interface_learning.
typedef struct interface_learning__srv__AddTwoInt_Response
{
  int64_t c;
} interface_learning__srv__AddTwoInt_Response;

// Struct for a sequence of interface_learning__srv__AddTwoInt_Response.
typedef struct interface_learning__srv__AddTwoInt_Response__Sequence
{
  interface_learning__srv__AddTwoInt_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} interface_learning__srv__AddTwoInt_Response__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__struct.h"

// constants for array fields with an upper bound
// request
enum
{
  interface_learning__srv__AddTwoInt_Event__request__MAX_SIZE = 1
};
// response
enum
{
  interface_learning__srv__AddTwoInt_Event__response__MAX_SIZE = 1
};

/// Struct defined in srv/AddTwoInt in the package interface_learning.
typedef struct interface_learning__srv__AddTwoInt_Event
{
  service_msgs__msg__ServiceEventInfo info;
  interface_learning__srv__AddTwoInt_Request__Sequence request;
  interface_learning__srv__AddTwoInt_Response__Sequence response;
} interface_learning__srv__AddTwoInt_Event;

// Struct for a sequence of interface_learning__srv__AddTwoInt_Event.
typedef struct interface_learning__srv__AddTwoInt_Event__Sequence
{
  interface_learning__srv__AddTwoInt_Event * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} interface_learning__srv__AddTwoInt_Event__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // INTERFACE_LEARNING__SRV__DETAIL__ADD_TWO_INT__STRUCT_H_
