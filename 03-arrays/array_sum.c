#include <stdio.h>

int main(){
    int i,a,sum;
    int arr[100];
    sum = 0;
    printf("Enter the number: ");
    scanf("%d",&a);

    for(i=0; i<a; i++){
        printf("Enter element: ");
        scanf("%d", &arr[i]);
    }
    for(i=0;i<a;i++){
        sum = sum + arr[i];
    }
    printf("%d is the sum of array", sum);

    return 0;
}