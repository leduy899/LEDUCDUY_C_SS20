#include <stdio.h>
#include <string.h>
/*
 * Viết chương trình khởi tạo cấu trúc sinh viên có các thuộc tính name,
 * age và phoneNumber. Khai báo biến từ cấu trúc và gán giá trị cho biến đó.
 * In biến ra màn hình sau khi khai báo.
 */
typedef struct {
    char name[50];
    int age;
    char phoneNumber[12];
}Student;
int main(void) {
    int n;
    printf("Enter so luong hoc sinh:");
    scanf("%d",&n);
    getchar();
    Student student[n];
    for ( int  i = 0; i < n; i ++) {
        printf("Enter name of Student %d:",i + 1);
        fgets(student[i].name,50,stdin);
        student[i].name[strcspn(student[i].name,"\n")] = '\0';
        printf("Enter age of Student %d:",i + 1);
        scanf("%d",&student[i].age);
        getchar();
        printf("Enter phoneNumber of Student %d:",i + 1);
        fgets(student[i].phoneNumber,12,stdin);
        student[i].phoneNumber[strcspn(student[i].phoneNumber,"\n")] = '\0';
    }
    //print
    for ( int  i = 0; i < n; i ++) {
        printf("Student Name %d : %s\n",i + 1,student[i].name);
        printf("Student age %d : %d\n",i+1,student[i].age);
        printf("Student Phone %d : %s\n",i+1,student[i].phoneNumber);
        printf("\n");

    }
    return 0;
}