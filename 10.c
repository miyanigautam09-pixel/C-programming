#include <stdio.h>

int main()
{
    printf("Miyani Gautam 25BCHT055\n");
    float dollars,rupees,pounds;

    printf("Enter amount in dollars-");
    scanf("%f",&dollars);

    rupees=dollars*48;
    pounds=rupees/70;

    printf("%.2f dollars=%.2f pounds\n",dollars,pounds);
}