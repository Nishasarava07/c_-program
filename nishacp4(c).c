#include <stdio.h>

#define STUDENTS 5
#define SUBJECTS 3

void findMaxMinMarks(int marks[STUDENTS][SUBJECTS]) {
    for (int j = 0; j < SUBJECTS; j++) {
        int max = marks[0][j];
        int min = marks[0][j];

        for (int i = 1; i < STUDENTS; i++) {
            if (marks[i][j] > max) {
                max = marks[i][j];
            }
            if (marks[i][j] < min) {
                min = marks[i][j];
            }
        }

        printf("For Subject %d: Max = %d, Min = %d\n", j + 1, max, min);
    }
}

int main() {

    int marks[STUDENTS][SUBJECTS] = {
        {85, 78, 92},
        {91, 82, 79},
        {76, 90, 88},
        {84, 79, 94},
        {90, 85, 87}
    };


    findMaxMinMarks(marks);

    return 0;
}
