//2 calculate maximum among the three numbers

#include<stdio.h>
void main(){
    int a, b, c;
    printf("Enter 1st Number: \n");
    scanf("%d", &a);
    printf("Enter 2nd Number: \n");
    scanf("%d", &b);
    printf("Enter 3rd Number: \n");
    scanf("%d", &c);
    int max = (a>b) ? ((a>c) ? a:c) : ((b>c) ? b:c); 
    printf("%d is the greatest number", max);
}