#include<stdio.h>

int expo(int a, int b){
    if(b==0) return 1;
    return a*expo(a, b-1);
}

void main(){
    int a, b;
    printf("a? ");
    scanf("%d", &a);
    printf("b? ");
    scanf("%d", &b);
    int ans = expo(a, b);
    printf("\n%d", ans);
}