#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *p, n, i, sum = 0;
    float avg;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    p = (int *)malloc(n * sizeof(int));

    if(p == NULL)
        return 1;

    printf("Enter elements:\n");

    for(i = 0; i < n; i++)
    {
        scanf("%d", &p[i]);
        sum = sum + p[i];
    }

    avg = (float)sum / n;

    printf("Sum = %d\n", sum);
    printf("Average = %.2f", avg);

    free(p);

    return 0;
}