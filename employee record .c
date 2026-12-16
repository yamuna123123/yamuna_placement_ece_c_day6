#include <stdio.h>
#include <stdlib.h>

struct Employee
{
    int id;
    char name[50];
    float salary;
};

int main()
{
    struct Employee *p;

    p = (struct Employee *)malloc(sizeof(struct Employee));

    if(p == NULL)
        return 1;

    printf("Enter employee ID: ");
    scanf("%d", &p->id);

    printf("Enter name: ");
    scanf("%s", p->name);

    printf("Enter salary: ");
    scanf("%f", &p->salary);

    p->salary = p->salary + 1000;

    printf("\nEmployee Details\n");
    printf("ID = %d\n", p->id);
    printf("Name = %s\n", p->name);
    printf("Updated Salary = %.2f", p->salary);

    free(p);

    return 0;
}