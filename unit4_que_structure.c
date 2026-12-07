
#include <stdio.h>

struct Student
{
    int rollno;
    char name[50];
};

int main()
{
    struct Student s;

    printf("Enter Roll Number: ");
    scanf("%d", &s.rollno);

    printf("Enter Name: ");
    scanf("%s", s.name);

    printf("\nStudent Details\n");
    printf("Roll Number: %d\n", s.rollno);
    printf("Name: %s\n", s.name);

    return 0;
}

//Output:
//Enter Roll Number: 10
//Enter Name: Rahul

//Student Details
//Roll Number: 10
//Name: Rahul