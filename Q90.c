#include <stdio.h>

int main()
{
    char str[100];
    char *p;
    int total = 0, withoutSpaces = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    p = str;

    while (*p != '\0' && *p != '\n')
    {
        total++;

        if (*p != ' ')
        {
            withoutSpaces++;
        }

        p++;
    }

    printf("Length including spaces = %d\n", total);
    printf("Length excluding spaces = %d", withoutSpaces);

    return 0;
}