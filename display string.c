#include <stdio.h>

int main()
{
    char str[100];
    char *p;

    printf("Enter a string: ");
    scanf("%s", str);

    p = str;

    while(*p != '\0')
    {
        printf("%c\n", *p);
        p++;
    }

    return 0;
}