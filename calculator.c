#include <stdio.h>
#include "head.h"

int main() {
    double a, b, result;
    int choice;

    FILE *history = fopen("history.txt", "w");
    if (!history) {
        printf("Error: Could not open history file.\n");
        return 1;
    }

    printf("Welcome to the legendary Calculator!!!\n");

    while (1) {
        printf("\nChoose an operation:\n");
        printf("1. Addition\n");
        printf("2. Subtraction\n");
        printf("3. Multiplication\n");
        printf("4. Division\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");

        if (scanf("%d", &choice) != 1) {
            printf("Invalid choice. Please enter a number between 1 and 5.\n");
            while (getchar() != '\n'); 
            continue;
        }

        if (choice == 5) {
            printf("\nLegendary calculator closing...\n\n");
            break;
        }

        while (getchar() != '\n');

        printf("Enter two numbers: ");
        if (scanf("%lf %lf", &a, &b) != 2) {
            printf("Invalid input. Please enter two valid numbers.\n");
            while (getchar() != '\n'); 
            continue;
        }

        if (choice == 1) {
            result = add(a, b);
            printf("\nResult: %.2lf\n", result);
            fprintf(history, "%.2lf + %.2lf = %.2lf\n", a, b, result);
        } 
        else if (choice == 2) {
            result = subtract(a, b);
            printf("\nResult: %.2lf\n", result);
            fprintf(history, "%.2lf - %.2lf = %.2lf\n", a, b, result);
        } 
        else if (choice == 3) {
            result = multiply(a, b);
            printf("\nResult: %.2lf\n", result);
            fprintf(history, "%.2lf * %.2lf = %.2lf\n", a, b, result);
        } 
        else if (choice == 4) {
            if (b == 0)
                printf("Error: Division by zero not allowed.\n");
            else {
                result = divide(a, b);
                printf("\nResult: %.2lf\n", result);
                fprintf(history, "%.2lf / %.2lf = %.2lf\n", a, b, result);
            }
        } 
        else {
            printf("Invalid choice. Try again.\n");
        }
    }

    fclose(history);

    // Print history when exiting
    FILE *readFile = fopen("history.txt", "r");
    if (readFile) {
        char line[100];
        printf("----- Calculation History -----\n");
        while (fgets(line, sizeof(line), readFile)) {
            printf("%s", line);
        }
        fclose(readFile);
    } else {
        printf("No history found.\n");
    }

    printf("\nThank you for using the legendary calculator!\n");

    return 0;
}
