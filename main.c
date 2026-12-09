
#include <stdio.h>

int main()
{
    int m1, m2, m3, m4, m5;
    float marks;

    // Input marks
    printf("Enter 5 subject marks: ");
    scanf("%d %d %d %d %d", &m1, &m2, &m3, &m4, &m5);

    // Validate input
    if (m1 < 0 || m1 > 100 ||
        m2 < 0 || m2 > 100 ||
        m3 < 0 || m3 > 100 ||
        m4 < 0 || m4 > 100 ||
        m5 < 0 || m5 > 100)
    {
        printf("Invalid marks! Enter marks between 0 and 100.\n");
        return 0;
    }

    // Calculate average marks
    marks = (m1 + m2 + m3 + m4 + m5) / 5.0;

    printf("Average Marks: %.2f\n", marks);

    // Grade calculation
    if (marks >= 90)
    {
        printf("Grade: A\n");
    }
    else if (marks >= 75)
    {
        printf("Grade: B\n");
    }
    else if (marks >= 60)
    {
        printf("Grade: C\n");
        return 0;
    }
