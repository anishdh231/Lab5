#include <stdio.h>

int main() {
    int a, b, sum;
    int *ptr1, *ptr2;

    // Input two numbers
    printf("Enter first number: ");
    scanf("%d", &a);

    printf("Enter second number: ");
    scanf("%d", &b);

    // Assign pointers
    ptr1 = &a;
    ptr2 = &b;

    // Calculate sum using pointers
    sum = *ptr1 + *ptr2;

    printf("Sum of %d and %d is: %d\n", *ptr1, *ptr2, sum);

    return 0;
}
