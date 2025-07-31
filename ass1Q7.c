#include<stdio.h>
void main(){
    int num1, num2, new1, new2, copy;
    printf("Enter Number\n");
    scanf("%d", &num1);
    printf("Enter Number\n");
    scanf("%d", &num2);
    copy = num1;
    new1 = (num1/10) * 10 + (num2%10);
    new2 = (num2/10) * 10 + (copy%10);
    printf("%d*%d=%d", new1, new2, new1*new2);

}