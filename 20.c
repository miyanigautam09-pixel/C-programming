#include <stdio.h>
int main()
{
    printf("Miyani Gautam 25BCHT055\n");
    float H, L, A;
    printf("Enter the height of the triangle:");
    scanf("%f", &H);
    printf("Enter the base of the triangle:");
    scanf("%f", &L);

    A = (H * L) / 2.0;
    printf("\nArea of Triangle = %.2f\n", A);
    return 0;
}