

//1 program to calculate root of a equation by checking the condition of discrimination value

//3 calculating gross salary; Basic salary > 50k DA => 70% of Basic Salary; Basic salary < 50k DA => 60% of Basic salary; Basic salary < 10k DA => 10% of Basic salary
#include <stdio.h>

int main() {
    int a, b, c;
    float d;
    char nature[50];

    printf("Enter values of a, b, c for ax^2 + bx + c: \n");
    scanf("%d %d %d", &a, &b, &c);

    d = b * b - 4 * a * c;

    nature[0] = '\0'; // Initialize the string to empty

    printf((d > 0) ? "Real and Distinct" :((d < 0) ? "Imaginary" : "Real and Equal"));

    printf("Nature of roots: %s\n", nature);

    return 0;
}