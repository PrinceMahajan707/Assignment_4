#include <stdio.h>

int main()
{
    char str[200];
    char *p;
    int words = 0, inWord = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    p = str;

    while (*p != '\0' && *p != '\n')
    {
        if (*p != ' ' && *p != '\t')
        {
            if (inWord == 0)
            {
                words++;
                inWord = 1;
            }
        }
        else
        {
            inWord = 0;
        }

        p++;
    }

    printf("Total words = %d", words);

    return 0;
}