#include <stdio.h>

int main()
{
    FILE *fp;
    int roll;
    char name[50];
    float marks;

    fp = fopen("SVNITSTUDENT.DAT", "a");

    if (fp == NULL)
    {
        printf("File cannot be opened");
        return 1;
    }

    printf("Enter roll number: ");
    scanf("%d", &roll);

    printf("Enter name: ");
    scanf(" %[^\n]", name);

    printf("Enter total marks: ");
    scanf("%f", &marks);

    fprintf(fp, "%d %s %.2f\n", roll, name, marks);

    fclose(fp);

    printf("\nStudent details appended successfully.");

    return 0;
}