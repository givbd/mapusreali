#include "../headers/mapusreali.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <signal.h>
void task1();
void task2();
void task3();
void task4();
int main() {
  // task 1: compute cross product for a few vectors
  printf("Beginning Test #1: Vector Algebra\n");
  printf("Task 1: compute cross product.\n");
  task1();
  printf("Task 2: compute dot product\n");
  task2();
  printf("Task 3: compute addition\n");
  task3();
  printf("Task 4: compute scalar multiplication\n");
  task4();


}

void task4() {
  real_number t[2][3];
  ftrn(t[0][0], 3.0); ftrn(t[0][1], -3.2); ftrn(t[0][2], -1.0);
  ftrn(t[1][0], 0); ftrn(t[1][1], 0); ftrn(t[1][2], 0);
  tensor A, Res, Control;
  real_number B;
  ftrn(B, 4.5);
  init_vector(&A, 3, t[0]); init_vector(&Control, 3, t[2]); 

  vector_smul(&A, B, &Res);
  if (tensor_cmp(&Res, &Control) & EQ) {
    printf("passed task 4\n");
  }
  return;
}

void task3() {
  real_number t[3][3];
  ftrn(t[0][0], 1.0); ftrn(t[0][1], 1.0); ftrn(t[0][2], 0.0);
  ftrn(t[1][0], 3.0); ftrn(t[1][1], -3.2); ftrn(t[1][2], -1.0);
  ftrn(t[2][0], 0); ftrn(t[2][1], 0); ftrn(t[2][2], 0);
  tensor A, B, Res, Control;
  init_vector(&A, 3, t[0]); init_vector(&B, 3, t[1]); init_vector(&Control, 3, t[2]);

  vector_add(&A, &B, &Res);
  if (tensor_cmp(&Res, &Control) & EQ) {
    printf("passed task 3\n");
  }
  return;
}

void task2() {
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

  dot_product(&A, &B, &Res);
  if (tensor_cmp(&Res, &Control) & EQ) {
    printf("passed task 2\n");
  }
  return;
}


void task1() {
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

  cross_product(&A, &B, &Res);
  if (tensor_cmp(&Res, &Control) & EQ) {
    printf("passed task 1\n"); 
  }
  return;
}








