#include <stdio.h>

int main()
{
    printf("Miyani Gautam 25BCHT055\n");
    float dollars,rs;

    printf("Enter amount in dollars-");
    scanf("%f",&dollars);

    rs=dollars*48;

    printf("%.2f dollars=%.2f rupees\n",dollars,rs);
}