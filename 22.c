#include <stdio.h>
int main()
{
    printf("Miyani Gautam 25BCHT055\n");
    float grossSales, discount, netSales;
    printf("Enter Gross Sales:");
    scanf("%f", &grossSales);

    discount = 0.10 * grossSales;
    netSales = grossSales - discount;

    printf("\nGross Sales = %.2f", grossSales);
    printf("\nDiscount (10%%) = %.2f", discount);
    printf("\nNet Sales = %.2f\n", netSales);
    return 0;
}
