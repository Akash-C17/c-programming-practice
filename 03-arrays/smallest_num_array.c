#include <stdio.h>

int main(){
    int a,i,smallest;
    int arr[100];
    printf("Enter the number: ");
    scanf("%d ", &a);

    for ( i=0; i<a;i++){
        scanf("%d ", &arr[i]);
    }
    smallest = arr[0];
    for(i=1;i<a; i++){
        if (arr[i]<smallest){
            smallest = arr[i];
        }
    }
    printf("%d is the smallest element in array", smallest);
    
    return 0;
}