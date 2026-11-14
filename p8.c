// swap two numbers using pointers & function

#include<stdio.h>
void swap(int a, int b);

int main(){
    int x=3 , y=5;
    swap(x, y);
    printf("x=%d\n, y=%d\n", x,y);// call by value 

    return 0;

}

void swap(int a , int b){
    int t=a;
    a=b;
    b=t;
    printf("a=%d\n, b=%d\n", a,b);
}