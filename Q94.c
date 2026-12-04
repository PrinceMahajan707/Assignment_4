#include <stdio.h>

int main()
{
    char str1[100], str2[100];
    char *p, *q;
    int len = 0;

    printf("Enter a string: ");
    fgets(str1, sizeof(str1), stdin);

    p = str1;

    while (*p != '\0' && *p != '\n')
    {
        len++;
        p++;
    }

    p = str1 + len - 1;
    q = str2;

    while (len > 0)
    {
        *q = *p;
        q++;
        p--;
        len--;
    }

    *q = '\0';

    printf("Reversed copied string = %s", str2);

    return 0;
}