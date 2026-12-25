#ifndef MR_STRUCT_HEADER
#define MR_STRUCT_HEADER

#define real_number_size 6 // 6 bytes for a real number


typedef unsigned long long* real_number;

typedef struct STRUCT_vector {
  unsigned long long size;
  real_number* vector_elements;      
} vector;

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
typedef struct STRUCT_polynomial {
  unsigned long long order;
  real_number* coefficients;
} polynomial; 

typedef struct STRUCT_FUNCTION_COMPONENT function_component;

struct STRUCT_FUNCTION_COMPONENT {
  polynomial poly;
  rn_operator operator;
  rn_transcendental trancendental_on_next; 
  function_component* next;
};

typedef struct STRUCT_FUNCTION{
  function_component* entries;
  unsigned long long size;  
} function;

typedef struct STRUCT_matrix {
  unsigned long long size; 
  vector* v;    
} matrix; 

typedef enum ENUM_type_type {
  vector_type,
  matrix_type,
  function_type,
  function_component_type,
  polynomial_type,
} type_type;


#endif
