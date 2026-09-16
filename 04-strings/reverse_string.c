#include <stdio.h>

int main (){
    int i = 0 ; int len = 0;
    char str[100];

    printf("Enter a string: ");
    scanf("%s", str);

    while(str[len] != '\0'){
        len++;
    }

    for(i = len -1 ; i>=0; i--){
        printf("%c", str[i]);
    }

    return 0;
}