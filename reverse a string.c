#include <stdio.h>

int main()
{
    char str[100], temp;
    char *p, *q;

    printf("Enter a string: ");
    scanf("%s", str);

    p = str;
    q = str;

    while(*q != '\0')
    {
        q++;
    }

    q--;

    while(p < q)
    {
        temp = *p;
        *p = *q;
        *q = temp;

        p++;
        q--;
    }

    printf("Reverse = %s", str);

    return 0;
}