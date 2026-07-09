#include <stdio.h>

int main(){
    int a,b,i;
    printf("Enter the number: ");
    scanf("%d",&a);
    printf("Enter the power: ");
    scanf("%d",&b);
    int result = 1;

    for (i=1;i<=b;i++){
        result = result * a;
    }
    printf("%d", result);
}