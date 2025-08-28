#include <stdio.h>
int main()
{
    printf("Miyani Gautam 25BCHT055\n");
    float R, A;
    printf("Enter the radius of the circle:");
    scanf("%f", &R);

    A = (22.0 / 7.0) * R * R;

    printf("\nArea of Circle = %.2f\n", A);
    return 0;
}