#ifndef HEADER_MAPUSREALI_HEADER
#define HEADER_MAPUSREALI_HEADER

typedef unsigned long long real_number;

typedef struct {
  unsigned long long size;
  real_number* v;      
} vector;

typedef enum {
  addition,
 subtraction,
  multiplication, 
  division,
} rn_operator;
typedef enum {
  exp,
  ln,
  sin,
  cos,
  arcsin,
  arccos
} rn_transcendental;

typedef struct STRUCT_FUNCTION_COMPONENT {
  polynomial poly;
  rn_operator operator;
  rn_transcendental trancendental_on_next; 
  function_component next;
} function_component;

typedef struct STRUCT_FUNCTION{
  function_component* entries;
  unsigned long long size;  
} function;

typedef struct STRUCT_matrix {
  unsigned long long size; 
  vector* v;    
} matrix; 


matrix jacobian(function x);





real_number rn_add(real_number a, real_number b);
real_number rn_exp(real_number);
real_number rn_ln(real_number);
real_number rn_multiplication(real_number a, real_number b);

real_number rn_div(real_number a, real_number b);
real_number rn_sub(real_number a, real_number b);
real_number rn_pow(real_number a, real_number b);
real_number rn_root(real_number a, real_number b);

real_number rn_sqr(real_number a);
real_number rn_sqrt(real_number a);




// Aliases
#define rn.add rn_add
#define rn.exp rn_exp
#define rn.ln rn_ln
#define rn.mul rn_multiplication

#define rn.sp.div rn_div
#define rn.sp.sub rn_sub
#define rn.sp.pow rn_pow
#define rn.sp.root rn_root

#define rn.sp.f.sqr rn_sqr
#define rn.sp.f.sqrt rn_sqrt




#endif


















