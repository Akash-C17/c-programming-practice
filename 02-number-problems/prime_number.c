#include <stdio.h>

int main(){
    int isprime,n;
    printf("Enter a number:");
    scanf("%d", &n);
    isprime = 1;

    if (n<=1){
        isprime = 0;
    }
        else{
            for(int i=2; i<=n/2; i++){
                if(n%i ==0)
                {
                    isprime =0;
                }
            }
        }
     
    if(isprime == 1){
        printf("%d is a prime number",n);

    }
    else{
        printf("%d is not a prime number",n);
    }
    return 0;
}