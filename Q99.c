#include <stdio.h>

int main()
{
    FILE *fp;
    char filename[100];
    char ch;
    int count = 0;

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
        if (ch == 'a' || ch == 'e' ||
            ch == 'i' || ch == 'o' ||
            ch == 'u' || ch == 'A' ||
            ch == 'E' || ch == 'I' ||
            ch == 'O' || ch == 'U')
        {
            count++;
        }
    }

    printf("Total vowels in file = %d", count);

    fclose(fp);

    return 0;
}