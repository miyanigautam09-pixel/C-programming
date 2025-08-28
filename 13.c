#include <stdio.h>
#include <conio.h>
int main()
{
    printf("Miyani Gautam 25BCHT055\n");
    double bytes;
    double KB, MB, GB;
    

    // Input from user
    printf("Enter size in bytes:");
    scanf("%lf", &bytes);

    // Conversion (1 KB = 1024 Bytes, 1 MB = 1024 KB, 1 GB = 1024 MB)
    KB = bytes / 1024;
    MB = KB / 1024;
    GB = MB / 1024;

    printf("\nSize in different units:\n");
    printf("Bytes: %.2lf\n", bytes);
    printf("Kilobytes (KB): %.2lf\n", KB);
    printf("Megabytes (MB): %.2lf\n", MB);
    printf("Gigabytes (GB): %.2lf\n", GB);
    return 0;
}