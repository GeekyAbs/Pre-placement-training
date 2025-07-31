#include<stdio.h>
void greetings(int times){
    if(times==0) return;
    printf("GoodMorning\n");
    greetings(times-1);
    return;
}
int main(){
    int times;
    printf("Number of Times? ");
    scanf("%d", &times);
    greetings(times);
    return 0;
}