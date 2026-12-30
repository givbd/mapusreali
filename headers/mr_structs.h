#ifndef MR_STRUCT_HEADER
#define MR_STRUCT_HEADER

#define real_number_size 6 // 6 bytes for a real number


typedef unsigned long long* real_number;


typedef enum ENUM_cmpf {
  EQ=1,
  GR=2,
  LS=4
} cmpf;



typedef struct STRUCT_tensor tensor;
struct STRUCT_tensor {
  unsigned long long* sizes;
  unsigned long long rank;
  tensor* tensor_elements;      
};

typedef enum ENUM_rn_operator {
  addition,
 subtraction,
  multiplication, 
  division,
} rn_operator;

typedef enum ENUM_rn_trancendental {
  exp,
  ln,
  sin,
  cos,
  arcsin,
  arccos
} rn_transcendental;
// practically just a renamed vector

typedef struct STRUCT_FUNCTION_COMPONENT function_component;

struct STRUCT_FUNCTION_COMPONENT {
  tensor poly;
  rn_operator operator;
  rn_transcendental trancendental_on_next; 
  function_component* next;
};

typedef struct STRUCT_FUNCTION{
  function_component* entries;
  unsigned long long size;  
} function;


typedef enum ENUM_type_type {
  tensor_type,
  function_type,
  function_component_type,
  polynomial_type,
} type_type;


#endif
