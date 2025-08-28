#include <stdio.h>
int main()
{
    printf("Miyani Gautam 25BCHT055\n");
    float gross, allowance, deduction, net;

    printf("Enter Gross Salary:");
    scanf("%f", &gross);

    allowance = 0.10 * gross;
    deduction = 0.03 * gross;

    net = gross + allowance - deduction;

    printf("\nGross Salary = %.2f", gross);
    printf("\nAllowance (10%%) = %.2f", allowance);
    printf("\nDeduction (3%%) = %.2f", deduction);
    printf("\nNet Salary = %.2f\n", net);
    return 0;
}