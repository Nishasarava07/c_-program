#include <stdio.h>
#include <string.h>

struct student {
    int roll_number;
    char name[50];
    float marks;
};

void displayStudent(struct student s) {
    printf("Student Details:\n");
    printf("Roll Number: %d\n", s.roll_number);
    printf("Name: %s\n", s.name);
    printf("Marks: %.2f\n", s.marks);
}

int main() {
    struct student s1;

    printf("Enter roll number: \n");
    scanf("%d", &s1.roll_number);
    getchar();
    printf("Enter name: \n");
    fgets(s1.name, sizeof(s1.name), stdin);
    s1.name[strcspn(s1.name, "\n")] = '\0';
    printf("Enter marks: \n");
    scanf("%f", &s1.marks);

    displayStudent(s1);

    return 0;
}

