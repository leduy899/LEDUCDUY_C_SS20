#include <stdio.h>
#include <string.h>

struct Student {
    int id;
    char name[50];
    int age;
    char phoneNumber[15];
};

void printStudent(struct Student s) {
    printf("ID: %d\n", s.id);
    printf("Name: %s\n", s.name);
    printf("Age: %d\n", s.age);
    printf("Phone Number: %s\n", s.phoneNumber);
    printf("------------------------------\n");
}

int main() {
    struct Student studentArray[50] = {
        {101, "Alice", 20, "090111222"},
        {102, "Bob", 21, "090333444"},
        {103, "Charlie", 19, "090555666"},
        {104, "David", 22, "090777888"},
        {105, "Eve", 20, "090999000"}
    };
    int currentStudentCount = 5;
    int deleteId;
    int foundIndex = -1;

    printf("--- Initial Student Records ---\n");
    for (int i = 0; i < currentStudentCount; i++) {
        printStudent(studentArray[i]);
    }

    printf("Enter the ID of the student to delete: ");
    scanf("%d", &deleteId);

    for (int i = 0; i < currentStudentCount; i++) {
        if (studentArray[i].id == deleteId) {
            foundIndex = i;
            break;
        }
    }

    if (foundIndex != -1) {
        for (int i = foundIndex; i < currentStudentCount - 1; i++) {
            studentArray[i] = studentArray[i + 1];
        }

        currentStudentCount--;

        printf("\nStudent with ID %d deleted successfully.\n", deleteId);
    } else {
        printf("\nError: Student with ID %d not found.\n", deleteId);
    }

    printf("\n*** Updated Student Records After Deletion ***\n");
    if (currentStudentCount == 0) {
        printf("The student array is now empty.\n");
    } else {
        for (int i = 0; i < currentStudentCount; i++) {
            printStudent(studentArray[i]);
        }
    }

    return 0;
}