#include <stdio.h>
    int main()
{
    int num, n, sum = 0, digit;
    printf("Enter a number: ");
    scanf("%d", &num);
    n = num;
    for(; n > 0; n = n / 10)
    {
        digit = n % 10;
        sum = sum + (digit * digit * digit);
    }
    if(sum == num)
        printf("Armstrong number\n");
    else
        printf("Not Armstrong number\n");
    return 0;
}


