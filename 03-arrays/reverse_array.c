#include <stdio.h>

int main(){
    int a;
    printf("Enter the number:");
    scanf("%d", &a);

    int arr[a];

    for(int i = 0; i<a; i++){
        printf("Enter the number : ");
        scanf("%d", &arr[i]);
    }

    for(int i = a-1; i>=0; i--){
        printf("%d ", arr[i]);
    }
    return 0;
}