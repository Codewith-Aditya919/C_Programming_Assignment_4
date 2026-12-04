#include <stdio.h>

int main()
{
    char st[100], rev[100];
    char *p, *q;
    int len = 0, i;

    printf("Enter a string: ");
    scanf("%99s", st);

    p = st;
    q = rev;

    while(*p != '\0')
    {
        len++;
        p++;
    }

    p--;

    for(i = 0; i < len; i++)
    {
        *q = *p;
        q++;
        p--;
    }

    *q = '\0';

    printf("Original string = %s\n", st);
    printf("Reversed string = %s\n", rev);

    return 0;
}