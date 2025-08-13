//checking whether it is a leap year

#include<stdio.h>
void main(){
    int year;
    printf("Year? ");
    scanf("%d", &year);
    if (year%4==0 || (year%100==0 && year%400==0)){
        printf("Leap Year");
    }
    else{
        printf("Not a Leap Year");
    }
}