// ponter to pointer : A variable that stores the memory address of another pointer.
#include<stdio.h>
int main(){
  float price =100.0;
  float *ptr= &price;
  float **pptr= &ptr;

  printf("%f\n", **pptr);

  return 0;
}