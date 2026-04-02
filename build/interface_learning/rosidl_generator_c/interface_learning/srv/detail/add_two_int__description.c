// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from interface_learning:srv/AddTwoInt.idl
// generated code does not contain a copyright notice

#include "interface_learning/srv/detail/add_two_int__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_interface_learning
const rosidl_type_hash_t *
interface_learning__srv__AddTwoInt__get_type_hash(
  const rosidl_service_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x0e, 0xe9, 0x8c, 0x3e, 0x68, 0xb3, 0x1b, 0xe5,
      0x66, 0x1b, 0xc9, 0xa2, 0x07, 0x87, 0x6a, 0x56,
      0x0f, 0x5a, 0xca, 0xce, 0xbc, 0xc6, 0x36, 0xfc,
      0x76, 0xce, 0xab, 0x77, 0x1b, 0x4a, 0x24, 0xd4,
    }};
  return &hash;
}

ROSIDL_GENERATOR_C_PUBLIC_interface_learning
const rosidl_type_hash_t *
interface_learning__srv__AddTwoInt_Request__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0xf2, 0xad, 0xcf, 0x10, 0xe5, 0xcc, 0x3a, 0x7c,
      0x89, 0x3f, 0x2e, 0x1d, 0x18, 0x9b, 0xc4, 0xbf,
      0x57, 0x96, 0x83, 0xa0, 0x08, 0x1f, 0x7a, 0xed,
      0x98, 0xbe, 0xbd, 0x60, 0x69, 0x7c, 0x9a, 0x4d,
    }};
  return &hash;
}

ROSIDL_GENERATOR_C_PUBLIC_interface_learning
const rosidl_type_hash_t *
interface_learning__srv__AddTwoInt_Response__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0xd0, 0x76, 0x1b, 0x65, 0x78, 0x3d, 0xad, 0xe4,
      0x4e, 0x94, 0xff, 0xda, 0x7d, 0x97, 0x08, 0x89,
      0x1c, 0x51, 0x62, 0xa2, 0x4d, 0x1c, 0x04, 0x74,
      0x17, 0x67, 0xc5, 0xed, 0xd0, 0x29, 0x59, 0x02,
    }};
  return &hash;
}

ROSIDL_GENERATOR_C_PUBLIC_interface_learning
const rosidl_type_hash_t *
interface_learning__srv__AddTwoInt_Event__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x86, 0xf0, 0x53, 0xe6, 0xe8, 0x24, 0xe3, 0x89,
      0xc3, 0xde, 0x3e, 0xcf, 0x29, 0xa3, 0x3d, 0x2b,
      0x1b, 0x5d, 0xdd, 0x37, 0x1e, 0xaa, 0x5c, 0x1e,
      0xfd, 0x17, 0x42, 0xee, 0xd1, 0x1f, 0x06, 0xc3,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types
#include "builtin_interfaces/msg/detail/time__functions.h"
#include "service_msgs/msg/detail/service_event_info__functions.h"

// Hashes for external referenced types
#ifndef NDEBUG
static const rosidl_type_hash_t builtin_interfaces__msg__Time__EXPECTED_HASH = {1, {
    0xb1, 0x06, 0x23, 0x5e, 0x25, 0xa4, 0xc5, 0xed,
    0x35, 0x09, 0x8a, 0xa0, 0xa6, 0x1a, 0x3e, 0xe9,
    0xc9, 0xb1, 0x8d, 0x19, 0x7f, 0x39, 0x8b, 0x0e,
    0x42, 0x06, 0xce, 0xa9, 0xac, 0xf9, 0xc1, 0x97,
  }};
static const rosidl_type_hash_t service_msgs__msg__ServiceEventInfo__EXPECTED_HASH = {1, {
    0x41, 0xbc, 0xbb, 0xe0, 0x7a, 0x75, 0xc9, 0xb5,
    0x2b, 0xc9, 0x6b, 0xfd, 0x5c, 0x24, 0xd7, 0xf0,
    0xfc, 0x0a, 0x08, 0xc0, 0xcb, 0x79, 0x21, 0xb3,
    0x37, 0x3c, 0x57, 0x32, 0x34, 0x5a, 0x6f, 0x45,
  }};
#endif

static char interface_learning__srv__AddTwoInt__TYPE_NAME[] = "interface_learning/srv/AddTwoInt";
static char builtin_interfaces__msg__Time__TYPE_NAME[] = "builtin_interfaces/msg/Time";
static char interface_learning__srv__AddTwoInt_Event__TYPE_NAME[] = "interface_learning/srv/AddTwoInt_Event";
static char interface_learning__srv__AddTwoInt_Request__TYPE_NAME[] = "interface_learning/srv/AddTwoInt_Request";
static char interface_learning__srv__AddTwoInt_Response__TYPE_NAME[] = "interface_learning/srv/AddTwoInt_Response";
static char service_msgs__msg__ServiceEventInfo__TYPE_NAME[] = "service_msgs/msg/ServiceEventInfo";

// Define type names, field names, and default values
static char interface_learning__srv__AddTwoInt__FIELD_NAME__request_message[] = "request_message";
static char interface_learning__srv__AddTwoInt__FIELD_NAME__response_message[] = "response_message";
static char interface_learning__srv__AddTwoInt__FIELD_NAME__event_message[] = "event_message";

static rosidl_runtime_c__type_description__Field interface_learning__srv__AddTwoInt__FIELDS[] = {
  {
    {interface_learning__srv__AddTwoInt__FIELD_NAME__request_message, 15, 15},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {interface_learning__srv__AddTwoInt_Request__TYPE_NAME, 40, 40},
    },
    {NULL, 0, 0},
  },
  {
    {interface_learning__srv__AddTwoInt__FIELD_NAME__response_message, 16, 16},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {interface_learning__srv__AddTwoInt_Response__TYPE_NAME, 41, 41},
    },
    {NULL, 0, 0},
  },
  {
    {interface_learning__srv__AddTwoInt__FIELD_NAME__event_message, 13, 13},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {interface_learning__srv__AddTwoInt_Event__TYPE_NAME, 38, 38},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription interface_learning__srv__AddTwoInt__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    {NULL, 0, 0},
  },
  {
    {interface_learning__srv__AddTwoInt_Event__TYPE_NAME, 38, 38},
    {NULL, 0, 0},
  },
  {
    {interface_learning__srv__AddTwoInt_Request__TYPE_NAME, 40, 40},
    {NULL, 0, 0},
  },
  {
    {interface_learning__srv__AddTwoInt_Response__TYPE_NAME, 41, 41},
    {NULL, 0, 0},
  },
  {
    {service_msgs__msg__ServiceEventInfo__TYPE_NAME, 33, 33},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
interface_learning__srv__AddTwoInt__get_type_description(
  const rosidl_service_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {interface_learning__srv__AddTwoInt__TYPE_NAME, 32, 32},
      {interface_learning__srv__AddTwoInt__FIELDS, 3, 3},
    },
    {interface_learning__srv__AddTwoInt__REFERENCED_TYPE_DESCRIPTIONS, 5, 5},
  };
  if (!constructed) {
    assert(0 == memcmp(&builtin_interfaces__msg__Time__EXPECTED_HASH, builtin_interfaces__msg__Time__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = builtin_interfaces__msg__Time__get_type_description(NULL)->type_description.fields;
    description.referenced_type_descriptions.data[1].fields = interface_learning__srv__AddTwoInt_Event__get_type_description(NULL)->type_description.fields;
    description.referenced_type_descriptions.data[2].fields = interface_learning__srv__AddTwoInt_Request__get_type_description(NULL)->type_description.fields;
    description.referenced_type_descriptions.data[3].fields = interface_learning__srv__AddTwoInt_Response__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&service_msgs__msg__ServiceEventInfo__EXPECTED_HASH, service_msgs__msg__ServiceEventInfo__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[4].fields = service_msgs__msg__ServiceEventInfo__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}
// Define type names, field names, and default values
static char interface_learning__srv__AddTwoInt_Request__FIELD_NAME__a[] = "a";
static char interface_learning__srv__AddTwoInt_Request__FIELD_NAME__b[] = "b";

static rosidl_runtime_c__type_description__Field interface_learning__srv__AddTwoInt_Request__FIELDS[] = {
  {
    {interface_learning__srv__AddTwoInt_Request__FIELD_NAME__a, 1, 1},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_INT64,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {interface_learning__srv__AddTwoInt_Request__FIELD_NAME__b, 1, 1},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_INT64,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
interface_learning__srv__AddTwoInt_Request__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {interface_learning__srv__AddTwoInt_Request__TYPE_NAME, 40, 40},
      {interface_learning__srv__AddTwoInt_Request__FIELDS, 2, 2},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}
// Define type names, field names, and default values
static char interface_learning__srv__AddTwoInt_Response__FIELD_NAME__c[] = "c";

static rosidl_runtime_c__type_description__Field interface_learning__srv__AddTwoInt_Response__FIELDS[] = {
  {
    {interface_learning__srv__AddTwoInt_Response__FIELD_NAME__c, 1, 1},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_INT64,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
interface_learning__srv__AddTwoInt_Response__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {interface_learning__srv__AddTwoInt_Response__TYPE_NAME, 41, 41},
      {interface_learning__srv__AddTwoInt_Response__FIELDS, 1, 1},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}
// Define type names, field names, and default values
static char interface_learning__srv__AddTwoInt_Event__FIELD_NAME__info[] = "info";
static char interface_learning__srv__AddTwoInt_Event__FIELD_NAME__request[] = "request";
static char interface_learning__srv__AddTwoInt_Event__FIELD_NAME__response[] = "response";

static rosidl_runtime_c__type_description__Field interface_learning__srv__AddTwoInt_Event__FIELDS[] = {
  {
    {interface_learning__srv__AddTwoInt_Event__FIELD_NAME__info, 4, 4},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {service_msgs__msg__ServiceEventInfo__TYPE_NAME, 33, 33},
    },
    {NULL, 0, 0},
  },
  {
    {interface_learning__srv__AddTwoInt_Event__FIELD_NAME__request, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE_BOUNDED_SEQUENCE,
      1,
      0,
      {interface_learning__srv__AddTwoInt_Request__TYPE_NAME, 40, 40},
    },
    {NULL, 0, 0},
  },
  {
    {interface_learning__srv__AddTwoInt_Event__FIELD_NAME__response, 8, 8},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE_BOUNDED_SEQUENCE,
      1,
      0,
      {interface_learning__srv__AddTwoInt_Response__TYPE_NAME, 41, 41},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription interface_learning__srv__AddTwoInt_Event__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    {NULL, 0, 0},
  },
  {
    {interface_learning__srv__AddTwoInt_Request__TYPE_NAME, 40, 40},
    {NULL, 0, 0},
  },
  {
    {interface_learning__srv__AddTwoInt_Response__TYPE_NAME, 41, 41},
    {NULL, 0, 0},
  },
  {
    {service_msgs__msg__ServiceEventInfo__TYPE_NAME, 33, 33},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
interface_learning__srv__AddTwoInt_Event__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {interface_learning__srv__AddTwoInt_Event__TYPE_NAME, 38, 38},
      {interface_learning__srv__AddTwoInt_Event__FIELDS, 3, 3},
    },
    {interface_learning__srv__AddTwoInt_Event__REFERENCED_TYPE_DESCRIPTIONS, 4, 4},
  };
  if (!constructed) {
    assert(0 == memcmp(&builtin_interfaces__msg__Time__EXPECTED_HASH, builtin_interfaces__msg__Time__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = builtin_interfaces__msg__Time__get_type_description(NULL)->type_description.fields;
    description.referenced_type_descriptions.data[1].fields = interface_learning__srv__AddTwoInt_Request__get_type_description(NULL)->type_description.fields;
    description.referenced_type_descriptions.data[2].fields = interface_learning__srv__AddTwoInt_Response__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&service_msgs__msg__ServiceEventInfo__EXPECTED_HASH, service_msgs__msg__ServiceEventInfo__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[3].fields = service_msgs__msg__ServiceEventInfo__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "int64 a\n"
  "int64 b\n"
  "---\n"
  "int64 c";

static char srv_encoding[] = "srv";
static char implicit_encoding[] = "implicit";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
interface_learning__srv__AddTwoInt__get_individual_type_description_source(
  const rosidl_service_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {interface_learning__srv__AddTwoInt__TYPE_NAME, 32, 32},
    {srv_encoding, 3, 3},
    {toplevel_type_raw_source, 27, 27},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource *
interface_learning__srv__AddTwoInt_Request__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {interface_learning__srv__AddTwoInt_Request__TYPE_NAME, 40, 40},
    {implicit_encoding, 8, 8},
    {NULL, 0, 0},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource *
interface_learning__srv__AddTwoInt_Response__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {interface_learning__srv__AddTwoInt_Response__TYPE_NAME, 41, 41},
    {implicit_encoding, 8, 8},
    {NULL, 0, 0},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource *
interface_learning__srv__AddTwoInt_Event__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {interface_learning__srv__AddTwoInt_Event__TYPE_NAME, 38, 38},
    {implicit_encoding, 8, 8},
    {NULL, 0, 0},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
interface_learning__srv__AddTwoInt__get_type_description_sources(
  const rosidl_service_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[6];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 6, 6};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *interface_learning__srv__AddTwoInt__get_individual_type_description_source(NULL),
    sources[1] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    sources[2] = *interface_learning__srv__AddTwoInt_Event__get_individual_type_description_source(NULL);
    sources[3] = *interface_learning__srv__AddTwoInt_Request__get_individual_type_description_source(NULL);
    sources[4] = *interface_learning__srv__AddTwoInt_Response__get_individual_type_description_source(NULL);
    sources[5] = *service_msgs__msg__ServiceEventInfo__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
interface_learning__srv__AddTwoInt_Request__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *interface_learning__srv__AddTwoInt_Request__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
interface_learning__srv__AddTwoInt_Response__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *interface_learning__srv__AddTwoInt_Response__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
interface_learning__srv__AddTwoInt_Event__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[5];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 5, 5};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *interface_learning__srv__AddTwoInt_Event__get_individual_type_description_source(NULL),
    sources[1] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    sources[2] = *interface_learning__srv__AddTwoInt_Request__get_individual_type_description_source(NULL);
    sources[3] = *interface_learning__srv__AddTwoInt_Response__get_individual_type_description_source(NULL);
    sources[4] = *service_msgs__msg__ServiceEventInfo__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}
