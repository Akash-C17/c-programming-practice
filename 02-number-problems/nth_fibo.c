#include <stdio.h>

int main(){
    int a,b,c;
    a = 0;b = 1;
    int n;
    printf("Enter the number: ");
    scanf("%d",&n);

    for(int i =1; i<=n; i++){

        c = a+b ;
        a = b ;
        b = c ;
    }
    printf("%d ", a);
    return 0;
}