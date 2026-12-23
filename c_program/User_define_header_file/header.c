#include<stdio.h>
// calling a user define header file to this file 
#include"user_define.h"

int main(){
    int a,b,res;
    printf("enter 2 number's : ");
    scanf("%d %d", &a,&b);
    res = sum(a,b);
    printf("sum is %d", res);

    return 1;
}