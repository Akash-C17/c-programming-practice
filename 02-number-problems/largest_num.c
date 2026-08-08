#include <stdio.h>

int main(){
    int n, largest, digit;
    largest = 0 ;
    printf("Enter the number: ");
    scanf("%d", &n);

    while(n != 0){
        digit = n%10;

        if (digit > largest){
            largest = digit ;
        }

        n = n/10;
    }

    printf("%d is the largest number", largest);

    return 0;

}