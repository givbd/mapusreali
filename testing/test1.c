#include "mapusreali.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
void task1();
void task2();

int main() {
  // task 1: compute cross product for a few vectors
  printf("Beginning Test #1\n");
  printf("Task 1: compute cross product.\n");
  task1();
  printf("Task 2: compute some addition & subtraction");
  task2();




}
void task2() {




  return;
}


void task1() {
  vector* V1; 
  vector* V2;
  vector* control;
  {
  printf("Initializing first vector\n");
  real_number temp[] = {ftrn(1),ftrn(1),ftrn(1)};
  V1 = init_vector(3, temp);
  printf("Initialization complete, vector result: ");
  log_mapusreali((void*)V1, vector_type);
  printf("\n");
  }
  { 
  printf("Initializing second vector\n");
  real_number temp[] = {ftrn(2.5), ftrn(2.5), ftrn(10)};
  V2 = init_vector(3, temp);
  printf("Initialization complete, vector result: ");
  log_mapusreali((void*)V2, vector_type);
  printf("\n");
  }
  {
  printf("initializing control vector\n") ;
  real_number temp[] ={ftrn(0), ftrn(0), ftrn(0)};
  control = init_vector(3, temp);
  printf("Initialization complete, vector result: ");
  log_mapusreali((void*)control, vector_type);
  printf("\n");
  } 

  printf("computing cross product...\n");
  *V1 = cross_product(V1, V2);
  printf("cross product computed: ");
  log_mapusreali((void*)V1, vector_type);
  printf("\nconfirming validity\n");
  printf("task 1: %d\n", strcmp((char*)(V2->vector_elements), (char*)(control->vector_elements)));
  printf("freeing up memoery");
  free((void*)V1);
  free((void*)V2);
  free((void*)control);
  printf("done");
  return;
}







