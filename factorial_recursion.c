#include<stdio.h>

int factorial(int num){
    if(num==1) return 1; // base case
    return num*factorial(num-1);   
}

int main(){
    int n;
    printf("Number? ");
    scanf("%d", &n);
    int fact = factorial(n);
    printf("%d", fact);
    return 0;
}