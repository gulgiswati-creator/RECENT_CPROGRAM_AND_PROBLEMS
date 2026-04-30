#include <stdio.h>

int main()
{
    int n;
    printf("Enter the number of students: ");
    scanf("%d", &n);

    char name[50];
    int attendance, total;
    float percentage;

    for(int i = 0; i < n; i++)
    {
        printf("\nEnter name, attended classes, total classes: ");
        scanf("%s %d %d", name, &attendance, &total);

        percentage = (attendance * 100.0) / total;

        if (percentage >= 75)
        {
            printf("%s ELIGIBLE\n", name);
        }
        else
        {
            printf("%s NOT ELIGIBLE\n", name);
        }
    }

    return 0;
}