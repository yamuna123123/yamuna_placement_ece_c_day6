#include <stdio.h>

int main()
{
    char a[100], b[100];
    char *p, *q;

    printf("Enter a string: ");
    scanf("%s", a);

    p = a;
    q = b;

    while(*p != '\0')
    {
        *q = *p;
        p++;
        q++;
    }

    *q = '\0';

    printf("Copied string = %s", b);

    return 0;
}