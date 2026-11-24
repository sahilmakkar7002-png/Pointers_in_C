// sum of two numbers using pointers
#include<stdio.h>
int main(){
    int a, b;
    printf("Enter a&b:");
    scanf("%d %d", &a, &b);
    int *p1= &a;
    int *p2=&b;

    int sum= *p1+*p2;
    printf("%d\n", sum);

    return 0;
}