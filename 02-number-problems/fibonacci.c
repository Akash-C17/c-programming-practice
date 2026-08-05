#include <stdio.h>

int main(){
    int a,b,c;
    a = 0;b = 1;
    int n;
    printf("Enter the number of elements: ");
    scanf("%d",&n);

    for(int i =1; i<=n; i++){

        printf("%d ", a);

        c = a+b ;
        a = b ;
        b = c ;
    }
    return 0;
}