#include <stdio.h>
#include "head.h"

int main() {
    double a, b;
    int choice;

    printf("Welcome to the legendary Calculator!!!\n");

    while (1) {
        printf("\nChoose an operation:\n");
        printf("1. Addition\n");
        printf("2. Subtraction\n");
        printf("3. Multiplication\n");
        printf("4. Division\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        if (choice == 5) {
            printf("Legendary calculator closing...\n");
            break;
        }

        printf("Enter two numbers: ");
        scanf("%lf %lf", &a, &b);

        if (choice == 1) {
            printf("Result: %.2lf\n", add(a, b));
        } 
        else if (choice == 2) {
            printf("Result: %.2lf\n", subtract(a, b));
        } 
        else if (choice == 3) {
            printf("Result: %.2lf\n", multiply(a, b));
        } 
        else if (choice == 4) {
            if (b == 0)
                printf("Error: Division by zero not allowed.\n");
            else
                printf("Result: %.2lf\n", divide(a, b));
        } 
        else {
            printf("Invalid choice. Try again.\n");
        }
    }

    return 0;
}
