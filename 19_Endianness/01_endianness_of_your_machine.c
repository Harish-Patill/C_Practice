// Stored a num 10:
// •	Little endian stores the least significant byte first : 0A 00 00 00
// •	Big endian stores the most significant byte first     : 00 00 00 0A
// since we are printing only a byte, it will print the first byte only..


#include<stdio.h>
int main(){
    int x=10;
    char *ptr=(char*)&x;

    if(*ptr == 10){
        printf("Your machine is of LITTLE Enidaness\n");
    }
    else{
        printf("Your machine is of BIG Endiaess\n");
    }
    return 0;
}