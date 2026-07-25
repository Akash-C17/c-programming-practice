#include <stdio.h>

int main () {
    int i,n;
    printf("Enter the number: ");
    scanf("%d", &n);

    for ( i=n ; i>=0 ; --i){
        printf("%d ", i);
    }
    return 0;
}