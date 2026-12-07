#include <stdio.h>

int main(void) {
    double firstNumber, secondNumber;
    char operation;
    char choice;

    printf("=== SIMPLE CALCULATOR ===\n");

    do {
        printf("\nFirst number: ");
        if (scanf("%lf", &firstNumber) != 1) {
            printf("Invalid number.\n");
            return 1;
        }

        printf("Operator (+, -, *, /): ");
        scanf(" %c", &operation);

        printf("Second number: ");
        if (scanf("%lf", &secondNumber) != 1) {
            printf("Invalid number.\n");
            return 1;
        }

        switch (operation) {
            case '+':
                printf("Result: %.2f\n", firstNumber + secondNumber);
                break;
            case '-':
                printf("Result: %.2f\n", firstNumber - secondNumber);
                break;
            case '*':
                printf("Result: %.2f\n", firstNumber * secondNumber);
                break;
            case '/':
                if (secondNumber == 0) {
                    printf("Cannot divide by zero.\n");
                } else {
                    printf("Result: %.2f\n", firstNumber / secondNumber);
                }
                break;
            default:
                printf("Invalid operator.\n");
        }

        printf("\nPress E to exit or any other key to continue: ");
        scanf(" %c", &choice);

    } while (choice != 'e' && choice != 'E');

    printf("Goodbye!\n");
    return 0;
}
