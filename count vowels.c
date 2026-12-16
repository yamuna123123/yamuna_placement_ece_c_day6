#include <stdio.h>

int main()
{
    char str[100], *p;
    int v = 0, c = 0, d = 0, s = 0, sp = 0;

    printf("Enter a string: ");
    scanf(" %[^\n]", str);

    p = str;

    while(*p != '\0')
    {
        if((*p >= 'a' && *p <= 'z') ||
           (*p >= 'A' && *p <= 'Z'))
        {
            if(*p=='a'||*p=='e'||*p=='i'||*p=='o'||*p=='u'||
               *p=='A'||*p=='E'||*p=='I'||*p=='O'||*p=='U')
                v++;
            else
                c++;
        }
        else if(*p >= '0' && *p <= '9')
            d++;
        else if(*p == ' ')
            s++;
        else
            sp++;

        p++;
    }

    printf("Vowels = %d\n", v);
    printf("Consonants = %d\n", c);
    printf("Digits = %d\n", d);
    printf("Spaces = %d\n", s);
    printf("Special characters = %d", sp);

    return 0;
}