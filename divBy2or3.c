#include <stdio.h>

void main() {
    int num;

    printf("Enter an integer: ");
    scanf("%d", &num);

    printf("%s\n", 
           (num % 2 == 0 && num % 3 == 0) ? "Divisible by Both 2 and 3" : 
           (num % 2 == 0) ? "Divisible by 2" : 
           (num % 3 == 0) ? "Divisible by 3" : 
           "Not divisible by 2 or 3"); 
}