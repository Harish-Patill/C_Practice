#include<stdio.h>

#define SWAP(a,b)   typeof(a) temp=a; \
                    a = b;            \
                    b = temp;         \

int main(){
    int a=10;
    float b=22.6;

    SWAP(a,b);

    printf("A: %d\n",a);
    printf("B: %f\n",b);

    return 0;
}