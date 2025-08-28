#include <stdio.h>
int main()
{
    printf("Miyani Gautam 25BCHT055\n");
    float L, B, A, P;

    printf("Enter the length of rectangle:");
    scanf("%f", &L);
    printf("Enter the breadth of rectangle:");
    scanf("%f", &B);

    A = L * B;
    P = 2 * (L + B);

    printf("\nArea of Rectangle = %.2f\n", A);
    printf("Perimeter of Rectangle = %.2f\n", P);
    return 0;
}