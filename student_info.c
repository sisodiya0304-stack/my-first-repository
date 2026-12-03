#include <stdio.h>
int main(){
    char name[30];
    int rollnumber;
    int age;
    float marks;
    printf("Enter student name");
    scanf("%29s",name);
    printf("Enter Roll number");
    scanf("%d",&rollnumber);
    printf("Enter Age:");
    scanf("%d",&age);
    printf("Enter marks");
    scanf("%f",&marks);
    printf("\n--Student information--\n");
    printf("Student name:%s\n",name);
    printf("Roll number:%d\n",rollnumber);
    printf("Age:%d\n",age);
    printf("Marks:%f\n",marks);
    return 0;
}