#include <stdio.h>

int main()
{
    int a[5] = {10, 20, 30, 40, 50};
    int *p, *q, count;

    p = &a[1];
    q = &a[4];

    count = q - p;

    printf("Number of elements = %d", count);

    return 0;
}