#include <stdio.h>

int main()
{
    printf("Miyani Gautam 25BCHT055\n");
    float gm,kg;

    printf("Enter weight in kilograms-");
    scanf("%f",&kg);

    gm=kg*1000;

    printf("%.2f kilograms= %.2f grams\n",kg,gm);
}