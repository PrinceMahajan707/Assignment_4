#include <stdio.h>

int main()
{
    int a[100], n, i, max;
    int *p;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");

    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    p = a;
    max = *p;

    for (i = 1; i < n; i++)
    {
        p++;

        if (*p > max)
        {
            max = *p;
        }
    }

    printf("Biggest number = %d", max);

    return 0;
}