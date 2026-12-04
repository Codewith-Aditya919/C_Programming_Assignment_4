#include <stdio.h>

enum Color
{
    RED = 1,
    GREEN,
    BLUE,
    WHITE,
    BLACK
};

int main()
{
    enum Color c;

    int choice;

    printf("1. RED\n");
    printf("2. GREEN\n");
    printf("3. BLUE\n");
    printf("4. WHITE\n");
    printf("5. BLACK\n");

    printf("Enter your choice: ");
    scanf("%d", &choice);

    c = choice;

    switch (c)
    {
        case RED:
            printf("RED = #FF0000");
            break;

        case GREEN:
            printf("GREEN = #00FF00");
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

        default:
            printf("Invalid choice");
    }

    return 0;
}