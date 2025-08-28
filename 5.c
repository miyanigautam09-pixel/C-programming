#include <stdio.h>
int main()
{
    printf("Miyani Gautam 25BCHT055\n");
    float a, b, c;

    printf("Enter two numbers-");
    scanf("%f %f", &a, &b);

     c = a + b;

    printf("%f+%f=%f\n", a, b, c);

     c = a - b;

    printf("%f-%f=%f\n", a, b, c);

     c = a * b;

    printf("%f*%f=%f\n", a, b, c);

    c = a / b;

    printf("%f/%f=%f\n", a, b, c);
}