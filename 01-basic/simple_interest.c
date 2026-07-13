#include <stdio.h>

int main(){
    float p,r,t,si ;
    printf("Enter the principal,rate,time");
    scanf("%f %f %f", &p,&r,&t);

    si = (p*r*t)/100;

    printf("%f is the simple interest",si);

    return 0;
}