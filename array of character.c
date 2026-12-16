#include <stdio.h>

int main()
{
    char *city[5] = {
        "Chennai",
        "Madurai",
        "Salem",
        "Trichy",
        "Coimbatore"
    };

    int i;

    for(i = 0; i < 5; i++)
    {
        printf("%s\n", city[i]);
    }

    return 0;
}