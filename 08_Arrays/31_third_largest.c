#include <stdio.h>

int compare(const void *a, const void *b){
    return (*(int*)a) - (*(int*)b);
}

int main(){

    int first=-999,second=-999,third=-999;

    int arr[50];
    int size;

    printf("Enter the size: ");
    scanf("%d",&size);

    printf("Enter the array elements: ");
    for (int i = 0; i < size; i++){
        scanf("%d",&arr[i]);
    }
    
    for (int i = 0; i < size; i++){
        
        if(arr[i] > first){
            third=second;
            second=first;
            first=arr[i];
        }
        else if (arr[i] > second){
            third=second;
            second=arr[i];
        }
        else if(arr[i] > third){
            third=arr[i];
        }
        
    }
    
    printf("The third largest from the array is %d\n",third);

    qsort(arr,size,sizeof(int), compare);
    printf("The array elements are: ");
    for (int i = 0; i < size; i++){
        printf("%d ",arr[i]);
    }
    printf("\n");
    
    return 0;
}