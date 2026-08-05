#include <stdio.h>

int main() {
    int num1, num2, difference;

    // Input two numbers
    printf("Enter first number: ");
    scanf("%d", &num1);

    printf("Enter second number: ");
    scanf("%d", &num2);

    // Calculate subtraction
    difference = num1 - num2;

    // Display the result
    printf("The difference is: %d\n", difference);

    return 0;
}