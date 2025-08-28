#include <stdio.h>
#include <conio.h>
int main()
{
    printf("Miyani Gautam 25BCHT055\n");
    float celsius, fahrenheit;

    printf("Enter temperature in Celsius:");
    scanf("%f", &celsius);

    fahrenheit = (celsius * 9.0 / 5.0) + 32;

    printf("%.2f Celsius = %.2f Fahrenheit\n", celsius, fahrenheit);
    return 0;
}