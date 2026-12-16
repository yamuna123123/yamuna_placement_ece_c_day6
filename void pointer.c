#include <stdio.h>

int main()
{
    int a = 10;
    float b = 5.5;
    char c = 'A';

    void *p;

    p = &a;
    printf("Integer = %d\n", *(int *)p);

    p = &b;
    printf("Float = %.2f\n", *(float *)p);

    p = &c;
    printf("Character = %c", *(char *)p);

    return 0;
}