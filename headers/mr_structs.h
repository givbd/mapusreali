#ifndef MR_STRUCT_HEADER
#define MR_STRUCT_HEADER

#define real_number_size 6 // 6 bytes for a real number



// enums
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
typedef enum ENUM_type_type {
  tensor_type,
  function_type,
  function_component_type,
  cmpf_type,
  rn_trancendental_type,
  rn_operator_type,
  real_number_type
} type_type;
typedef enum ENUM_cmpf {
  EQ=1,
  GR=2,
  LS=4
} cmpf;





typedef unsigned long long* real_number;


typedef struct STRUCT_tensor tensor;
struct STRUCT_tensor {
  unsigned long long* sizes;
  unsigned long long rank;
  tensor* tensor_elements;      
};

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




#endif
