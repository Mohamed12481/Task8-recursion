#include <stdio.h>

int sum(int num)
{
    if (num == 0)
        return 0;
    
    return (num % 10) + sum(num / 10);
}

int main()
{
    int num;
    printf("===This program print sum of digits of number===\n");
    printf("Enter number: ");
    scanf("%d", &num);
    printf("The sum of digits of %d = %d", num, sum(num));
    return 0;
}