#include <stdio.h>
#include <stdlib.h>

struct Student
{
    int roll;
    char name[50];
};

int main()
{
    struct Student *p;
    int n, i;

    printf("Enter number of students: ");
    scanf("%d", &n);

    p = (struct Student *)malloc(n * sizeof(struct Student));

    if(p == NULL)
        return 1;

    for(i = 0; i < n; i++)
    {
        printf("Enter roll and name: ");
        scanf("%d%s", &p[i].roll, p[i].name);
    }

    printf("\nStudent Details:\n");

    for(i = 0; i < n; i++)
    {
        printf("Roll = %d\n", p[i].roll);
        printf("Name = %s\n", p[i].name);
    }

    free(p);

    return 0;
}