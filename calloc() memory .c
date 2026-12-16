#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *p, n, i;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    p = (int *)calloc(n, sizeof(int));

    if(p == NULL)
        return 1;

    for(i = 0; i < n; i++)
    {
        printf("Enter value: ");
        scanf("%d", &p[i]);
    }

    printf("Values:\n");

    for(i = 0; i < n; i++)
    {
        printf("%d ", p[i]);
    }

    free(p);

    return 0;
}