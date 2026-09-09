#include <stdio.h>

int main(){
    int a;
    printf("Enter a number: ");
    scanf("%d", &a);
    
    int arr[a];

    for (int i = 0; i<a; i++){
        printf("Enter element: ");
        scanf("%d", &arr[i]);
    }
    int num;
    printf("Enter the number to search: ");
    scanf("%d", &num);
    int isfound = 0;
    int index = -1;

    for (int i=0; i<a;i++){
        if (arr[i] == num){
            isfound = 1;
            index = i;

        }
    }

    if (isfound == 1){
        printf("Number found in the array at index %d.", index);
    }
    else{
        printf("Number not found in the array.");
    }
    return 0;
}