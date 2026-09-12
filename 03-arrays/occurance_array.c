#include <stdio.h>

int main(){
    int a;
    printf("Enter the size of the array: ");
    scanf("%d", &a);

    int arr[a];

    for (int  i = 0; i<a; i++){
        printf("Enter element: ");
        scanf("%d", &arr[i]);
    }
    int num;
    printf("Enter the number: ");
    scanf("%d", &num);


    int count = 0;

    for (int i = 0; i<a; i++){
        if (arr[i] == num){
            count++;
        }
    }
    printf(" the number %d is found %d times in the array", num, count);
}