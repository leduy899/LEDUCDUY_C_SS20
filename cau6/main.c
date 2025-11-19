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
    int maxArraySize = 50;
    int currentStudentCount = 5;

    printf("--- Initial Student Records ---\n");
    for (int i = 0; i < currentStudentCount; i++) {
        printStudent(studentArray[i]);
    }

    if (currentStudentCount < maxArraySize) {
        printf("\nEnter details for the new student to add:\n");

        printf("Enter ID: ");
        scanf("%d", &studentArray[currentStudentCount].id);

        printf("Enter name: ");
        scanf("%s", studentArray[currentStudentCount].name);

        printf("Enter age: ");
        scanf("%d", &studentArray[currentStudentCount].age);

        printf("Enter phone number: ");
        scanf("%s", studentArray[currentStudentCount].phoneNumber);

        currentStudentCount++;

        printf("\nNew student added successfully. Current total students: %d\n", currentStudentCount);
    } else {
        printf("\nError: Array is full. Cannot add more students.\n");
    }

    printf("\n*** All Student Records After Addition ***\n");
    for (int i = 0; i < currentStudentCount; i++) {
        printStudent(studentArray[i]);
    }

    return 0;
}