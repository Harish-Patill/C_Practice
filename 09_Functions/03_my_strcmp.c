#include <stdio.h>
int my_strcmp(char *str1, char *str2){
    while(*str1 == *str2 && *str1 != '\0'){
        str1++;
        str2++;
    }

    return *str1 - *str2;
}

int main(){
    char str1[100], str2[100];

    printf("Enter string 1: ");
    scanf("%99s", str1);

    printf("Enter string 2: ");
    scanf("%99s", str2);

    int ret = my_strcmp(str1, str2);

    printf("%d\n",ret);

    // if(ret == 0){
    //     printf("Strings are equal\n");
    // }
    // else if(ret < 0){
    //     printf("String 1 is smaller\n");
    // }
    // else{
    //     printf("String 1 is greater\n");
    // }

    return 0;
}