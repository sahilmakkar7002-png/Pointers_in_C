#include<stdio.h>
int main(){
    int age = 22;
    int *ptr= &age;

    printf("%p\n", &age); // p prints hexa decimal value of the address
    printf("%p\n", &ptr);
    printf("%u\n", &age ); // u prints unsigned integer value of the address
    printf("%u\n", &ptr);
}