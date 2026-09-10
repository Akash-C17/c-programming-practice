#include <stdio.h>

int main () {
    int a,i,largest;
    int arr[100];
    printf("Enter the number: ");
    scanf("%d", &a);
    largest = 0;

    for(i=0; i<a; i++){
        scanf("%d", &arr[i]);
    }
    for(i=0;i<a;i++){
        if(arr[i]>largest){
            largest = arr[i];
        }
    }
    printf("%d is largest element in array", largest);

    return 0;
}