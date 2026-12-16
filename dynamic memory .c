#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *p, n, i, max, min;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    p = (int *)malloc(n * sizeof(int));

    if(p == NULL)
        return 1;

    for(i = 0; i < n; i++)
        scanf("%d", &p[i]);

    max = min = p[0];

    for(i = 1; i < n; i++)
    {
        if(p[i] > max)
            max = p[i];

        if(p[i] < min)
            min = p[i];
    }

    printf("Largest = %d\n", max);
    printf("Smallest = %d", min);

    free(p);

    return 0;
}