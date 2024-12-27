#include <stdio.h>

int main() {

    double num1, num2;


    double *ptr1, *ptr2;


    printf("Enter first number: ");
    scanf("%lf", &num1);

    printf("Enter second number: ");
    scanf("%lf", &num2);


    ptr1 = &num1;
    ptr2 = &num2;


    printf("\nArithmetic Operations using Pointers:\n");


    printf("Sum: %.2lf + %.2lf = %.2lf\n", *ptr1, *ptr2, *ptr1 + *ptr2);


    printf("Difference: %.2lf - %.2lf = %.2lf\n", *ptr1, *ptr2, *ptr1 - *ptr2);


    printf("Product: %.2lf * %.2lf = %.2lf\n", *ptr1, *ptr2, *ptr1 * *ptr2);


    if (*ptr2 != 0) {
        printf("Quotient: %.2lf / %.2lf = %.2lf\n", *ptr1, *ptr2, *ptr1 / *ptr2);
    } else {
        printf("Division by zero is not allowed.\n");
    }


    if ((int)*ptr1 == *ptr1 && (int)*ptr2 == *ptr2) {
        printf("Remainder: %.0lf %% %.0lf = %.0lf\n", *ptr1, *ptr2, (int)*ptr1 % (int)*ptr2);
    } else {
        printf("Modulus operation requires integer values.\n");
    }

    return 0;
}
