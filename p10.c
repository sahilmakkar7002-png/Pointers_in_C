// will the address output be same?
#include<stdio.h>

void printAddress(int n);

int main(){
    int n=4;
    printAddress(n);

    printf("Address:%u\n", &n);

}

void printAddress(int n){
    printf("Address:%u\n", &n);
}
// address obtained is different!!