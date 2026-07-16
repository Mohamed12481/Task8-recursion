#include <stdio.h>

int power(int n, int p)
{
    if(p == 1)
        return n;
    else
        return n * power(n, (p - 1));
}

int main()
{
    int number, p;
    printf("=====This program Calculate Power  of a Number=====\n");
    printf("Enter number: ");
    scanf("%d", &number);
    printf("Enter the power: ");
    scanf("%d", &p);
    printf("%d power of %d = %d", number, p, power(number, p));
    return 0;
}