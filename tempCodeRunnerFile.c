#include<stdio.h>

void main(){
    int a=1, b=2, c=3;
    int greatest = (a>b && a>c)? a : (b>a && b>c)? b : c;
    printf("%d", greatest);
}