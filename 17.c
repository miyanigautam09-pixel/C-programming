#include <stdio.h>
int main()
{
    printf("Miyani Gautam 25BCHT055\n");
    float L, A, P;

    printf("Enter the length of side of the square:");
    scanf("%f", &L);

    A = L * L;
    P = 4 * L;

    printf("\nArea of Square = %.2f\n", A);
    printf("Perimeter of Square = %.2f\n", P);
    return 0;
}