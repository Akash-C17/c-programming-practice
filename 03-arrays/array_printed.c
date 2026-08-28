#include <stdio.h>

int main(){
    int a;
    int arr[100];

    printf("Enter the number: ");
    scanf("%d", &a);

    for(int i = 0; i<a;i++){
        scanf("%d", &arr[i]);
    }
    printf("Array element: ");

    for(int i =0; i < a; i++){
        printf("%d ", arr[i] );
    }
    return 0;
}