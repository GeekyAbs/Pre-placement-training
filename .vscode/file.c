#include<stdio.h>
void main(){
    char name[100];
    int marks, total=0;

    FILE *fptr = fopen("marks.txt", "r");
    if(fptr==NULL){
        printf("File Not Found!");
    }
    while(fscanf(fptr, "%s %d", name, &marks)!=EOF){
        total+=marks;
    }

    printf("Total Marks: %d", total);
    fclose(fptr);
}