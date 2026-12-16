#include <stdio.h>

int main()
{
    int a[3] = {10, 20, 30};
    int *p;

    p = a;

    printf("Value = %d\n", *p);

    p++;
    printf("After increment = %d\n", *p);

    p--;
    printf("After decrement = %d\n", *p);

    p = p + 2;
    printf("After addition = %d\n", *p);

    p = p - 1;
    printf("After subtraction = %d", *p);

    return 0;
}