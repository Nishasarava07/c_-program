#include <stdio.h>


enum Operation {
    ADD,
    SUBTRACT,
    MULTIPLY,
    DIVIDE
};


double calculate(double num1, double num2, enum Operation op) {
    switch (op) {
        case ADD:
            return num1 + num2;
        case SUBTRACT:
            return num1 - num2;
        case MULTIPLY:
            return num1 * num2;
        case DIVIDE:
            if (num2 != 0) {
                return num1 / num2;
            } else {
                printf("Error: Division by zero is not allowed.\n");
                return 0;
            }
        default:
            printf("Unknown operation.\n");
            return 0;
    }
}

int main() {

    double num1 = 10.0;
    double num2 = 5.0;


    enum Operation op = ADD;


    double result = calculate(num1, num2, op);
    printf("Result: %.2f\n", result);

    return 0;
}

