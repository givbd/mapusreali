#include "../headers/mapusreali.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <signal.h>
int task1();
int task2();
int task3();
int task4();
int test1() {
  // task 1: compute cross product for a few vectors
  printf("Beginning Test #1: Vector Algebra\n");
  printf("====> Task 1: compute cross product.\n Testing:\n >");
  int a = task1();
  printf("====> Task 2: compute dot product\n Testing:\n -> ftrn\n -> init_vector\n -> log_mapusreali\n -> dot_product\n -> tensor_cmp\n");
  int b = task2();
  printf("====> Task 3: compute addition\n Testing:\n -> ftrn\n -> init_vector\n -> log_mapusreali\n -> vector_add\n -> tensor_cmp\n");
  int c = task3();
  printf("====> Task 4: compute scalar multiplication\n Testing:\n -> ftrn\n -> init_vector\n -> log_mapusreali\n -> vector_smul\n -> tensor_cmp\n -> rntr0t\n");
  int d = task4();
  return a+b+c+d;

}

int task4() {
  
  real_number t[2][3];
  ftrn(t[0][0], 3.0); ftrn(t[0][1], -3.2); ftrn(t[0][2], -1.0);
  ftrn(t[1][0], 0); ftrn(t[1][1], 0); ftrn(t[1][2], 0);
  tensor A, Res, Control;
  tensor B;
  real_number temp;
  ftrn(temp, 4.5);
  rntr0t(&B, temp);
  init_vector(&A, 3, t[0]); init_vector(&Control, 3, t[2]); 
  printf("Attempting to log information for debug: \n");
  log_mapusreali(&A, tensor_type);
  log_mapusreali(&B, tensor_type);
  log_mapusreali(&Res, tensor_type);
  log_mapusreali(&Control, tensor_type);

  vector_smul(&A, &B, &Res);
  if (tensor_cmp(&Res, &Control) & EQ) {
    printf("====> passed task 4\n");
  } else {
    printf("====> !FAILED TASK 4!\n");
    return -1;
  }
  return 0;
}

int task3() {
  real_number t[3][3];
  ftrn(t[0][0], 1.0); ftrn(t[0][1], 1.0); ftrn(t[0][2], 0.0);
  ftrn(t[1][0], 3.0); ftrn(t[1][1], -3.2); ftrn(t[1][2], -1.0);
  ftrn(t[2][0], 0); ftrn(t[2][1], 0); ftrn(t[2][2], 0);
  tensor A, B, Res, Control;
  init_vector(&A, 3, t[0]); init_vector(&B, 3, t[1]); init_vector(&Control, 3, t[2]);
  printf("Attempting to log information for debug: \n");
  log_mapusreali(&A, tensor_type);
  log_mapusreali(&B, tensor_type);
  log_mapusreali(&Res, tensor_type);
  log_mapusreali(&Control, tensor_type);

  vector_add(&A, &B, &Res);
  if (tensor_cmp(&Res, &Control) & EQ) {
    printf("====> passed task 3\n");
  } else {
    printf("====> !FAILED TASK 4!\n");
    return -1;
  }
  return 0;
}

int task2() {
  real_number t[3][3];
  ftrn(t[0][0], 1.0); ftrn(t[0][1], 1.0); ftrn(t[0][2], 0.0);
  ftrn(t[1][0], 3.0); ftrn(t[1][1], -3.2); ftrn(t[1][2], -1.0);
  ftrn(t[2][0], 0); ftrn(t[2][1], 0); ftrn(t[2][2], 0);
  tensor A;
  tensor B;
  tensor Res;
  tensor Control;
  init_vector(&A, 3, t[0]);
  init_vector(&B, 3, t[1]);
  init_vector(&Control, 3, t[2]);
  printf("Attempting to log information for debug: \n");
  log_mapusreali(&A, tensor_type);
  log_mapusreali(&B, tensor_type);
  log_mapusreali(&Res, tensor_type);
  log_mapusreali(&Control, tensor_type);

  dot_product(&A, &B, &Res);
  if (tensor_cmp(&Res, &Control) & EQ) {
    printf("====> passed task 2\n");
  } else {
    printf("====> !FAILED TASK 2!\n");
    return -1;
  }
  return 0;
}


int task1() {
  real_number t[3][3];
  ftrn(t[0][0], 1.0); ftrn(t[0][1], 1.0); ftrn(t[0][2], 0.0);
  ftrn(t[1][0], 3.0); ftrn(t[1][1], -3.2); ftrn(t[1][2], -1.0);
  ftrn(t[2][0], 0); ftrn(t[2][1], 0); ftrn(t[2][2], 0);
  tensor A;
  tensor B;
  tensor Res;
  tensor Control;
  init_vector(&A, 3, t[0]);
  init_vector(&B, 3, t[1]);
  init_vector(&Control, 3, t[2]);
  
  printf("Attempting to log information for debug: \n");
  log_mapusreali(&A, tensor_type);
  log_mapusreali(&B, tensor_type);
  log_mapusreali(&Res, tensor_type);
  log_mapusreali(&Control, tensor_type);


  cross_product(&A, &B, &Res);
  if (tensor_cmp(&Res, &Control) & EQ) {
    printf("====> passed task 1\n"); 
  } else {
    printf("====> !FAILED TASK 1!\n");
    return -1;
   }
  return 0;
}








