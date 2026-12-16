#include <stdio.h>

int main()
{
    int a[5] = {10, 20, 30, 40, 50};
    int i;
    int *p;

    p = a;

    printf("Array indexing:\n");

    for(i = 0; i < 5; i++)
    {
        printf("%d ", a[i]);
    }

    printf("\nPointer notation:\n");

    for(i = 0; i < 5; i++)
    {
        printf("%d ", *(p + i));
    }

    return 0;
}