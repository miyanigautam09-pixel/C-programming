#include <stdio.h>
int main()
{
    printf("Miyani Gautam 25BCHT055\n");
    float s1, s2, s3, total, avg;
    printf("Enter marks of three subjects: ");
    scanf("%f %f %f", &s1, &s2, &s3);

    total = s1 + s2 + s3;
    avg = total / 3;

    printf("Total = %.2f\n", total);
    printf("Average = %.2f\n", avg);

    if (avg >= 70)
        printf("Grade: Distinction\n");
    else if (avg >= 60)
        printf("Grade: First Class\n");
    else if (avg >= 50)
        printf("Grade: Second Class\n");
    else if (avg >= 40)
        printf("Grade: Pass\n");
    else
        printf("Grade: Fail\n");

    return 0;
}