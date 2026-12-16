#include <stdio.h>

struct Student
{
    int roll;
    char name[50];
};

int main()
{
    struct Student s;
    struct Student *p;

    p = &s;

    printf("Enter roll number: ");
    scanf("%d", &p->roll);

    printf("Enter name: ");
    scanf("%s", p->name);

    printf("\nRoll = %d", p->roll);
    printf("\nName = %s", p->name);

    return 0;
}