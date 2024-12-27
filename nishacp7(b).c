#include <stdio.h>

int main() {

    int arr[] = {10, 20, 30, 40, 50};


    int *ptr;


    ptr = arr;


    printf("Array elements using pointer:\n");
    for (int i = 0; i < 5; i++) {
        printf("Element %d: %d\n", i + 1, *(ptr + i));
    }


    *(ptr + 2) = 100;


    printf("\nModified array elements using pointer:\n");
    for (int i = 0; i < 5; i++) {
        printf("Element %d: %d\n", i + 1, *(ptr + i));
    }

    return 0;
}
