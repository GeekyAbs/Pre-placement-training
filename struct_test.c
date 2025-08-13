#include<stdio.h>
#include<string.h>
int main(){
    typedef struct book{
        char name[100];
        float price;
        int pages;
    } book; //new alias for struct book
    book a; //no need to write struct book a
    sprintf(a.name, "DanBrown");
    printf("%s", a.name);

}