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
    struct Student studentArray[50];
    int numberOfStudents = 5;
    int nextId = 1;

    for (int i = 0; i < numberOfStudents; i++) {
        studentArray[i].id = nextId++;
        printf("Enter details for student %d (ID: %d):\n", i + 1, studentArray[i].id);
        printf("Enter name: ");
        scanf("%s", studentArray[i].name);
        fflush(stdin);
        printf("Enter age: ");
        scanf("%d", &studentArray[i].age);
        fflush(stdin);
        printf("Enter phone number: ");
        scanf("%s", studentArray[i].phoneNumber);
        fflush(stdin);
    }
    printf("\n*** All Student Information ***\n");
    for (int i = 0; i < numberOfStudents; i++) {
        printStudent(studentArray[i]);
    }

    return 0;
}