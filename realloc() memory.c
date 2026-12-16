#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *p, n, m, i;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    p = (int *)malloc(n * sizeof(int));

    if(p == NULL)
        return 1;

    printf("Enter elements:\n");

    for(i = 0; i < n; i++)
        scanf("%d", &p[i]);

    printf("Enter additional elements: ");
    scanf("%d", &m);

    int *temp = (int *)realloc(p, (n + m) * sizeof(int));

    if(temp == NULL)
    {
        free(p);
        return 1;
    }

    p = temp;

    printf("Enter additional values:\n");

    for(i = n; i < n + m; i++)
        scanf("%d", &p[i]);

    printf("All elements:\n");

    for(i = 0; i < n + m; i++)
        printf("%d ", p[i]);

    free(p);

    return 0;
}