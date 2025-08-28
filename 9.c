#include <stdio.h>

int main()
{
    printf("Miyani Gautam 25BCHT055\n");
    float dollars,rs;

    printf("Enter amount in rupees-");
    scanf("%f",&rs);

    dollars=rs/48;

    printf("%.2frupeess=%.2fdollars\n",rs,dollars);
}