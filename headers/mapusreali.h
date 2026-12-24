#ifndef HEADER_MAPUSREALI_HEADER
#define HEADER_MAPUSREALI_HEADER

#include "mr_structs.h"

// some calculi

polynomial rn_taylor_expansion(function, unsigned long long, real_number);
vector* qv3i(real_number, real_number, real_number);
vector* qv2i(real_number, real_number);
vector* qv1i(real_number);

// stuff
void log_mapusreali(void* x, type_type type);
vector* init_vector(unsigned long long size, real_number* components);
matrix* init_matrix(unsigned long long size, vector* components);
real_number ftrn(double);
// some function operators
matrix jacobian_eval_at(function, vector);
function directional_derivative(function);


// vector operators
vector function_eval(function, vector*);
vector cross_product(vector*, vector*);


// real number operators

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



#endif


















