//pointers in function 
// finding area of square

#include<stdio.h>
void square(int n);
void _square(int *n);

int main(){
    int number=4;
    square(number);
    printf("number=%d\n", number); // call by value: passes value of variable as argument.


    _square(&number);
    printf("Number =%d\n", number); // call by refernce:passes address of variable as argument.
    

    return 0;

}
void  square(int n){
    n=n*n;
    printf("Square=%d\n", n);
}

void _square(int *n){
    *n= (*n)*(*n);
    printf("Square=%d\n", *n);
}
