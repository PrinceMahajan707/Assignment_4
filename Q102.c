#include <stdio.h>
#include <ctype.h>

int main()
{
    FILE *fp;
    char filename[100];
    int ch, characters = 0;
    int words = 0, lines = 0;
    int inWord = 0, lastChar = '\0';

    printf("Enter file name: ");
    scanf("%99s", filename);

    fp = fopen(filename, "r");

    if (fp == NULL)
    {
        printf("Unable to open file");
        return 1;
    }

    while ((ch = fgetc(fp)) != EOF)
    {
        characters++;
        lastChar = ch;

        if (ch == '\n')
        {
            lines++;
        }

        if (!isspace((unsigned char)ch))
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
    }

    if (characters > 0 && lastChar != '\n')
    {
        lines++;
    }

    printf("Total characters = %d\n", characters);
    printf("Total words = %d\n", words);
    printf("Total lines = %d\n", lines);

    fclose(fp);

    return 0;
}