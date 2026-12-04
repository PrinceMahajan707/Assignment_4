#include <stdio.h>

int main()
{
    char str[100];
    char *p;
    int count = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    p = str;

    while (*p != '\0' && *p != '\n')
    {
        if (*p == 'a' || *p == 'e' ||
            *p == 'i' || *p == 'o' ||
            *p == 'u' || *p == 'A' ||
            *p == 'E' || *p == 'I' ||
            *p == 'O' || *p == 'U')
        {
            count++;
        }

        p++;
    }

    printf("Total vowels = %d", count);

    return 0;
}