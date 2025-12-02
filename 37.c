// PROGRAM 37: WAP TO MAKE A SIMPLE CALCULATOR

#include <stdio.h>

int main() {
    int a, b, choice;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    printf("\n1. Add\n2. Subtract\n3. Multiply\n4. Divide\nEnter choice: ");
    scanf("%d", &choice);

    switch (choice) {
        case 1:
            printf("Sum = %d", a + b);
            break;
        case 2:
            printf("Difference = %d", a - b);
            break;
        case 3:
            printf("Product = %d", a * b);
            break;
        case 4:
            printf("Quotient = %d", a / b);
            break;
        default:
            printf("Invalid choice!");
    }

    return 0;
}
