#ifndef HEADER_MAPUSREALI_HEADER
#define HEADER_MAPUSREALI_HEADER

#include "mr_structs.h"

// some calculi




tensor rn_taylor_expansion(function, unsigned long long, real_number);
tensor* qv3i(real_number, real_number, real_number);
tensor* qv2i(real_number, real_number);
tensor* qv1i(real_number);

// Initialization and Conversion Functions
int log_mapusreali(void* x, type_type type);
tensor* init_vector(void* memory, unsigned long long size, real_number* components);
tensor* init_matrix(void* memory, unsigned long long size1, unsigned long long size2,  real_number** components);
// tensor* init_tensor -- do this sometime soon
real_number ftrn(void* memory, double);
double rntf(real_number);
char* rnts(void* memory, real_number);
real_number strn(void* memory, char*);
real_number r0ttrn(void* memory, tensor*);
tensor* rntr0t(void* memory, real_number);
tensor* tindex(void* memory, tensor*, unsigned long long* indices, unsigned long long indices_size);
function* r1ttpf(void* memory, tensor*);
// some function operators
tensor* jacobian_eval_at(function, tensor*, void* res);
function* directional_derivative(function, void* res);


// vector operators
tensor* function_eval(function, tensor*, tensor* res);
tensor* cross_product(tensor*, tensor*, tensor* res);
tensor* dot_product(tensor*, tensor*, tensor* res);
tensor* vector_add(tensor*, tensor*, tensor* res);
tensor* vector_smul(tensor*, tensor*, tensor* res);
cmpf tensor_cmp(tensor*, tensor*);
// real number operators



void rn_add(real_number a, real_number b);
void rn_exp(real_number);
void rn_ln(real_number);
void rn_mul(real_number a, real_number b);

real_number rn_div(real_number a, real_number b);
real_number rn_sub(real_number a, real_number b);
real_number rn_pow(real_number a, real_number b);
real_number rn_root(real_number a, real_number b);

real_number rn_sqr(real_number a);
real_number rn_sqrt(real_number a);
cmpf rn_cmp(real_number, real_number);
// Aliases



#endif


















