#include <stdio.h>

void findDuplicates(int arr[], int n) {
    int foundDuplicate = 0;

    for (int i = 0; i < n; i++) {
        if (arr[i] == -1) {
            continue;
        }

        for (int j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) {
                printf("Duplicate element found: %d\n", arr[i]);
                arr[j] = -1;
                foundDuplicate = 1;
            }
        }
    }
    if (!foundDuplicate) {
        printf("No duplicates found.\n");
    }
}

int main() {
    int arr[] = {1, 2, 3, 4, 5, 6, 3, 4, 7, 8, 9, 1};
    int n = sizeof(arr) / sizeof(arr[0]);

    findDuplicates(arr, n);

    return 0;
}
