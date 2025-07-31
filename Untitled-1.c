#include<stdio.h>

int rev(num){
    int r=0, ldig;
    while(num!=0){
        ldig = num%10;
        r = r*10 + ldig;
        num/=10;
    }
    return r;
}
void main(){
    printf("Enter a number: ");
    int num;
    scanf("%d", &num);
    int r = rev(num);
    printf("Reversed Number is %d", r);
}