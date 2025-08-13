#include<stdio.h>

void sum(int n, int s){
    if(n==0){
        printf("Sum is %d", s);
        return;
    }
    sum(n-1, s+n);
    return;
}
int summation(int n){
    if(n==0) return 0;
    return n+summation(n-1);
}
void main(){
    int top;
    printf("Last Number? ");
    scanf("%d", &top);
    sum(top, 0);
    printf("\n%d", summation(top));
}