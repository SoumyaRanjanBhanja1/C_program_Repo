//from preprocessor directive included Standard i/o for various things like printf,scanf.
#include <stdio.h>

//Addition function returns 2 nos doublfunction returns 2 nos double type.e type that called inside printf.
double Addition(double num1, double num2) {
    return num1 + num2;
}

//Subtraction 
double Subtraction(double num1, double num2) {
    return num1 - num2;
}
//Multiplication
double Multiplication(double num1, double num2) {
    return num1 * num2;
}
//Division
double Division(double num1, double num2) {
    return num1 / num2;
}

int main() {
    int choice;
    double num1;
    double num2;

    printf("1. Addition\n");
    printf("2. Subtraction\n");
    printf("3. Multiplication\n");
    printf("4. Division\n");

    printf("Please Enter Your Choice: ");
    scanf("%d", &choice);
    printf("You chose option %d\n", choice);

    printf("Enter First Number: ");
    scanf("%lf", &num1);
    printf("Enter Second Number: ");
    scanf("%lf", &num2);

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
            if (num2 == 0) {
                printf("Error: Cannot divide by zero.\n");
            } else {
                printf("Division: %.2f\n", Division(num1, num2));
            }
            break;
        default:
            printf("Invalid Choice! Please enter 1-4.\n");
    }

    return 0;
}
