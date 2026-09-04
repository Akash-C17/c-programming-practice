#include <stdio.h>

int main (){
    int i,n;
    printf("Enter the number: ");
    scanf("%d",&n);
    int even=0,odd=0;

    int arr[n];

    for(i=0;i<n;i++){
        printf("Enter the value of the elements:");
        scanf("%d", &arr[i]);
    }

    for(i=0;i<n;i++){
        if(arr[i]%2 == 0){
            even++;
        }
        else{
            odd++;
        }
    }

    printf("the number of even number are: %d", even);
    printf("\nthe number of odd number are: %d", odd);

    return 0;

}