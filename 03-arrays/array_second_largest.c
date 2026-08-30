#include <stdio.h>

int main (){
    int a, i;
    int arr[100];
    printf("Enter the number:");
    scanf("%d", &a);

    for( i = 0; i < a; i++){
        scanf("%d", &arr[i]);
    }
    int largest , secondlargest;
    
    if (arr[0]>arr[1]){
        largest = arr[0];
        secondlargest = arr[1];
    }
    else{
        largest = arr[1];
        secondlargest = arr[0];
    }
    for(i = 2; i<a; i++){
        if(arr[i]>largest){
            secondlargest = largest;
            largest = arr[i];
        }
        else if(arr[i]>secondlargest && arr[i] != largest){
            secondlargest = arr[i];
        }

    }
    printf("%d largest number", largest);
    printf("\n%d secondlargest number", secondlargest);

    return 0;
}