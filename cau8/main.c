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
    int insertPosition;
    int newId;
    char newName[50];
    int newAge;
    char newPhoneNumber[15];

    printf("--- Initial Student Records ---\n");
    for (int i = 0; i < currentStudentCount; i++) {
        printStudent(studentArray[i]);
    }

    if (currentStudentCount >= maxArraySize) {
        printf("\nError: Array is full. Cannot insert more students.\n");
        return 1;
    }

    printf("\nEnter the position (1 to %d) to insert the new student: ", currentStudentCount + 1);
    scanf("%d", &insertPosition);

    if (insertPosition < 1 || insertPosition > currentStudentCount + 1) {
        printf("\nError: Invalid position entered.\n");
        return 1;
    }

    printf("\nEnter details for the new student:\n");
    printf("Enter ID: ");
    scanf("%d", &newId);
    printf("Enter name: ");
    scanf("%s", newName);
    printf("Enter age: ");
    scanf("%d", &newAge);
    printf("Enter phone number: ");
    scanf("%s", newPhoneNumber);

    int actualIndex = insertPosition - 1;

    for (int i = currentStudentCount; i > actualIndex; i--) {
        studentArray[i] = studentArray[i - 1];
    }

    studentArray[actualIndex].id = newId;
    strcpy(studentArray[actualIndex].name, newName);
    studentArray[actualIndex].age = newAge;
    strcpy(studentArray[actualIndex].phoneNumber, newPhoneNumber);

    currentStudentCount++;

    printf("\nStudent inserted successfully at position %d. Current total students: %d\n", insertPosition, currentStudentCount);

    printf("\n*** All Student Records After Insertion ***\n");
    for (int i = 0; i < currentStudentCount; i++) {
        printStudent(studentArray[i]);
    }

    return 0;
}