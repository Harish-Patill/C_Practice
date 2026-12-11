#include<stdio.h>

#define SWAP(a,b)   typeof(a) temp=a; \
                    a = b;            \
                    b = temp;         \

int main(){
    int a=10;
    int b=22;

    SWAP(a,b);

    printf("A: %d\n",a);
    printf("B: %d\n",b);

    return 0;
}