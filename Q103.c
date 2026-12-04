#include <stdio.h>

#define MAX(a,b) ((a) > (b) ? (a) : (b))

int main()
{
    int a, b;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    printf("Biggest number = %d", MAX(a, b));

    return 0;
}