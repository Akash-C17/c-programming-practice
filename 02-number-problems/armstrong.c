#include <stdio.h>

int main(){
    int n,a, original;
    printf("Enter a number:");
    scanf("%d", &n);
    int sum = 0;
    original =  n;

    while (n != 0){
        a = n % 10;
        sum = sum + (a*a*a);
        n = n / 10;
    }
    if (sum == original){
        printf("%d is an Armstrong number", original);
    }
    else{
        printf("%d is not an Armstrong number", original);
    }
}