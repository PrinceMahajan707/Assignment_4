#include <stdio.h>

enum color
{
    RED = 1,
    GREEN,
    BLUE,
    WHITE,
    BLACK,
    YELLOW
};

int main()
{
    enum color c;

    printf("Choose a color:\n");
    printf("1. RED\n");
    printf("2. GREEN\n");
    printf("3. BLUE\n");
    printf("4. WHITE\n");
    printf("5. BLACK\n");
    printf("6. YELLOW\n");

    printf("Enter your choice: ");
    scanf("%d", (int *)&c);

    switch (c)
    {
        case RED:
            printf("RED = #FF0000");
            break;

        case GREEN:
            printf("GREEN = #008000");
            break;

        case BLUE:
            printf("BLUE = #0000FF");
            break;

        case WHITE:
            printf("WHITE = #FFFFFF");
            break;

        case BLACK:
            printf("BLACK = #000000");
            break;

        case YELLOW:
            printf("YELLOW = #FFFF00");
            break;

        default:
            printf("Invalid choice");
    }

    return 0;
}