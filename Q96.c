#include <stdio.h>
#include <string.h>

int main()
{
    char str[20][50];
    char *p[20], *temp;
    int n, i, j;

    printf("Enter number of strings: ");
    scanf("%d", &n);

    getchar();

    for (i = 0; i < n; i++)
    {
        printf("Enter string %d: ", i + 1);
        fgets(str[i], sizeof(str[i]), stdin);

        str[i][strcspn(str[i], "\n")] = '\0';

        p[i] = str[i];
    }

    for (i = 0; i < n - 1; i++)
    {
        for (j = 0; j < n - i - 1; j++)
        {
            if (strcmp(p[j], p[j + 1]) > 0)
            {
                temp = p[j];
                p[j] = p[j + 1];
                p[j + 1] = temp;
            }
        }
    }

    printf("\nStrings in ascending order:\n");

    for (i = 0; i < n; i++)
    {
        printf("%s\n", p[i]);
    }

    return 0;
}