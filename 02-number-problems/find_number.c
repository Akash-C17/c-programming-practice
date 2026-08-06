#include <stdio.h>

int main() {
    int n,LD;
    printf("Enter the number: ");
    scanf("%d", &n);

    int f;
    printf("Enter the number to find: ");
    scanf("%d",&f);

    int count = 0;

    while(n !=0){

        LD = n%10;

        if(LD == f){
            count++;
        }
        n = n/10;
    }
    printf("%d", count);
}
