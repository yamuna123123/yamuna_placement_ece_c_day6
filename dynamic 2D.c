#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *a, *b, *c;
    int r, col, i, j;

    printf("Enter rows and columns: ");
    scanf("%d%d", &r, &col);

    a = (int *)malloc(r * col * sizeof(int));
    b = (int *)malloc(r * col * sizeof(int));
    c = (int *)malloc(r * col * sizeof(int));

    if(a == NULL || b == NULL || c == NULL)
        return 1;

    printf("Enter first matrix:\n");

    for(i = 0; i < r; i++)
    {
        for(j = 0; j < col; j++)
            scanf("%d", &a[i * col + j]);
    }

    printf("Enter second matrix:\n");

    for(i = 0; i < r; i++)
    {
        for(j = 0; j < col; j++)
            scanf("%d", &b[i * col + j]);
    }

    printf("Addition:\n");

    for(i = 0; i < r; i++)
    {
        for(j = 0; j < col; j++)
        {
            c[i * col + j] =
            a[i * col + j] + b[i * col + j];

            printf("%d ", c[i * col + j]);
        }

        printf("\n");
    }

    free(a);
    free(b);
    free(c);

    return 0;
}