#include <stdio.h>

int main()
{
    int n;
    int *p;

    printf("Enter a number: ");
    scanf("%d", &n);

    p = &n;

    printf("Square = %d\n", (*p) * (*p));

    printf("Cube = %d", (*p) * (*p) * (*p));

    return 0;
}