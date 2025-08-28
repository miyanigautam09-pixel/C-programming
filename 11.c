#include <stdio.h>

int main()
{
    printf("Miyani Gautam 25BCHT055\n");
    float gm,kg;

    printf("Enter weight in grams-");
    scanf("%f",&gm);

    kg=gm/1000;

    printf("%.2f grams= %.2f kilograms\n",gm,kg);
}