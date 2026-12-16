#include <stdio.h>

int main()
{
    char str[100];
    char *p, *q;
    int flag = 1;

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
        if(*p != *q)
        {
            flag = 0;
            break;
        }

        p++;
        q--;
    }

    if(flag == 1)
        printf("Palindrome");
    else
        printf("Not Palindrome");

    return 0;
}