#include <stdio.h>

intmain(){
    int a;
    printf("Enter the year:",a);
    scanf("%d",&a);

    if(a%400 == 0){
        printf("%d is leap year",a);
    }
    else{
        printf("%d is not leap year",a);
    }
    return 0;
}