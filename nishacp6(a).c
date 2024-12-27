#include <stdio.h>

float calculateAverage(float num1, float num2, float num3) {
    return (num1 + num2 + num3) / 3;
}

int main() {
    float num1, num2, num3, average;


    printf("Enter three numbers: ");
    scanf("%f %f %f", &num1, &num2, &num3);


    average = calculateAverage(num1, num2, num3);


    printf("The average of %.2f, %.2f, and %.2f is: %.2f\n", num1, num2, num3, average);

    return 0;
}
