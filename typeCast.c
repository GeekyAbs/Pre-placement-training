#include<stdio.h>
void main(){
    int num, new, copy;
    printf("Enter Number\n");
    scanf("%d", &num);
    copy = num;
    
    int last = copy % 10;                  // Get last digit (5 for 12345)
    int thirdLast = (copy % 1000)/100;     // Get third last digit (3 for 12345)
    
    // First, remove both last and third last digits
    new = num;
    new = new - last;  // Remove last digit (12340)
    new = new - (thirdLast * 100);  // Remove third last digit (12040)
    
    // Now add the digits in their swapped positions
    new = new + (last * 100);  // Put last digit in third position (12540)
    new = new + thirdLast;     // Put third last digit in last position (12543)
    
    printf("Original number: %d\n", num);
    printf("After swapping last and third last digits: %d\n", new);
}