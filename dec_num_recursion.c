#include<stdio.h>

void decreasing(int n){
    if(n==0) return;
    printf("\n%d", n);
    decreasing (n-1);
    return;
}

int main(){
    int top;
    printf("Last Number? ");
    scanf("%d", &top);
    decreasing(top);
}