#include<stdio.h> // we are observing the effect of pointer on the variable.
int main(){
    int *ptr;
    int x;
    ptr=&x;
    *ptr=0;

    printf("%d\n", x);
    printf("%d\n", *ptr);

    printf("*********\n");

    *ptr=+5; // *ptr=*ptr+5;
    printf("x=%d\n", x);
    printf("*ptr=%d\n", *ptr);

    printf("*********\n");

    (*ptr)++;
    printf("x=%d\n", x);
    printf("*ptr=%d\n", *ptr);

    return 0;
}