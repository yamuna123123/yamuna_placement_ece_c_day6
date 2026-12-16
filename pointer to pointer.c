#include <stdio.h>

int main()
{
    int a = 10;
    int *p;
    int **q;

    p = &a;
    q = &p;

    printf("Value = %d", **q);

    return 0;
}