#include <stdio.h>

struct employee
{
    int empno;
    char name[50];
    float basicpay;
};

int main()
{
    struct employee emp[50];
    struct employee *p;
    int n, i;

    printf("Enter number of employees: ");
    scanf("%d", &n);

    p = emp;

    for (i = 0; i < n; i++)
    {
        printf("\nEnter employee number: ");
        scanf("%d", &(p+i)->empno);

        printf("Enter employee name: ");
        scanf(" %49[^\n]", (p+i)->name);

        printf("Enter basic pay: ");
        scanf("%f", &(p+i)->basicpay);
    }

    printf("\nEmployee Details:\n");

    for (i = 0; i < n; i++)
    {
        printf("\nEmployee Number: %d", (p+i)->empno);
        printf("\nEmployee Name: %s", (p+i)->name);
        printf("\nBasic Pay: %.2f\n", (p+i)->basicpay);
    }

    return 0;
}