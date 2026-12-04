#include <stdio.h>

int main()
{
    int n, square, cube;
    int *p;

    printf("Enter a number: ");
    scanf("%d", &n);

    p = &n;

    square = (*p) * (*p);
    cube = (*p) * (*p) * (*p);

    printf("Square = %d\n", square);
    printf("Cube = %d\n", cube);

    return 0;
}