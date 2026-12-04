#include <stdio.h>

#define BIGGEST(a,b) ((a) > (b) ? (a) : (b))

int main()
{
    int a, b, big;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    big = BIGGEST(a, b);

    printf("Biggest number = %d", big);

    return 0;
}