#include <stdio.h>
#include <string.h>

void displayStudent(int roll_no, char name[], float marks) {
    printf("\n--- Student Details ---\n");
    printf("Roll Number: %d\n", roll_no);
    printf("Name       : %s\n", name);
    printf("Marks      : %.2f\n", marks);
}

struct Student {
    int roll_no;
    char name[50];
    float marks;
};

int main() {
    struct Student s;
    printf("Enter Roll Number: ");
    scanf("%d", &s.roll_no);
    getchar();
    printf("Enter Name: ");
    fgets(s.name, sizeof(s.name), stdin);
    s.name[strcspn(s.name, "\n")] = '\0';
    printf("Enter Marks: ");
    scanf("%f", &s.marks);
    displayStudent(s.roll_no, s.name, s.marks);
    return 0;
}

