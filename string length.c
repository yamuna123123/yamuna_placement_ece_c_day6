#include <stdio.h>

int main()
{
    char str[100];
    int count = 0;
    char *p;

    printf("Enter a string: ");
    scanf("%s", str);

    p = str;

    while(*p != '\0')
    {
        count++;
        p++;
    }

    printf("Length = %d", count);

    return 0;
}