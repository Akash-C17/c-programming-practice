#include <stdio.h>

int main(){
    char ch;
    printf("Enter the character: ");
    scanf("%c",ch);

    if ( ch == 'a' || ch =='e' || ch =='i' || ch =='o' || ch =='u' || ch =='A' || ch =='I' || ch =='E' || ch =='O' || ch =='O' ){
        printf("%c is vowel",ch);
    }
    else {
        printf("%c id not vowel", ch);
    }
    return 0;
}