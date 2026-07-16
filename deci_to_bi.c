#include <stdio.h>

void fun(int num)
{
    if (num <= 1) {
        printf("%d",num);
        return;
    }

    fun(num / 2);
    printf("%d",(num % 2));
}

int main()
{
    int num;
    printf("===This program convert numbers from decimal to binary====\n");
    printf("Enter decimal number: ");
    scanf("%d", &num);
    printf("The number %d at binary: ", num);
    fun(num);
    return 0;
}