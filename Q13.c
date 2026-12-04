#include <stdio.h>

struct Student
{
    int roll;
    char name[50];
    float marks;
};

int main()
{
    FILE *fp;
    struct Student s;
    int n, i;

    fp = fopen("SVNITSTUDENT.DAT", "w");

    if (fp == NULL)
    {
        printf("Unable to create file");
        return 1;
    }

    printf("Enter number of students: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        printf("\nEnter roll number: ");
        scanf("%d", &s.roll);

        printf("Enter name: ");
        scanf(" %[^\n]", s.name);

        printf("Enter total marks: ");
        scanf("%f", &s.marks);

        fprintf(fp, "%d %s %.2f\n",
                s.roll, s.name, s.marks);
    }

    fclose(fp);

    printf("\nStudent details saved successfully.");

    return 0;
}