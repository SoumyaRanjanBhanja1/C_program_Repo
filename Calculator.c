// Include the Standard Input/Output library for functions like printf() and scanf()
#include <stdio.h>

// Returns the sum of two double values
double Addition(double num1, double num2) {
    return num1 + num2;
}

// Returns the difference of two double values (num1 - num2)
double Subtraction(double num1, double num2) {
    return num1 - num2;
}

// Returns the product of two double values
double Multiplication(double num1, double num2) {
    return num1 * num2;
}

// Returns the quotient of two double values (num1 / num2)
double Division(double num1, double num2) {
    return num1 / num2;
}

// Program entry point
int main() {
    int choice;      // Stores the user's menu selection (1-4)
    double num1;     // Stores the first operand
    double num2;     // Stores the second operand

    // Display the calculator menu
    printf("1. Addition\n");
    printf("2. Subtraction\n");
    printf("3. Multiplication\n");
    printf("4. Division\n");

    // Read and confirm the user's operation choice
    printf("Please Enter Your Choice: ");
    scanf("%d", &choice);
    printf("You chose option %d\n", choice);

    // Read the two numbers using %lf (the format specifier for double)
    printf("Enter First Number: ");
    scanf("%lf", &num1);
    printf("Enter Second Number: ");
    scanf("%lf", &num2);

    // Execute the selected operation and print the result to 2 decimal places
    switch (choice) {
        case 1:
            printf("Addition: %.2f\n", Addition(num1, num2));
            break;
        case 2:
            printf("Subtraction: %.2f\n", Subtraction(num1, num2));
            break;
        case 3:
            printf("Multiplication: %.2f\n", Multiplication(num1, num2));
            break;
        case 4:
            // Guard against division by zero before calling Division()
            if (num2 == 0) {
                printf("Error: Cannot divide by zero.\n");
            } else {
                printf("Division: %.2f\n", Division(num1, num2));
            }
            break;
        default:
            // Handle any input outside 1-4
            printf("Invalid Choice! Please enter 1-4.\n");
    }

    // Return 0 to indicate the program finished successfully
    return 0;
}
