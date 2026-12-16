#include <stdio.h>
#include <stdlib.h>

int main()
{
    char *p;
    int i, v = 0, c = 0;

    p = (char *)malloc(100 * sizeof(char));

    if(p == NULL)
        return 1;

    printf("Enter a string: ");
    scanf("%s", p);

    for(i = 0; p[i] != '\0'; i++)
    {
        if(p[i]=='a'||p[i]=='e'||p[i]=='i'||
           p[i]=='o'||p[i]=='u'||p[i]=='A'||
           p[i]=='E'||p[i]=='I'||p[i]=='O'||
           p[i]=='U')
            v++;
        else
            c++;
    }

    printf("Vowels = %d\n", v);
    printf("Consonants = %d", c);

    free(p);

    return 0;
}