#include <stdio.h>
int main()
{
    int num,d,sum = 0;
    printf("Enter the number:");
    scanf("%d",&num);
    for(int i = num; i != 0; i /= 10)
    {
        d = i % 10;
        sum = sum + d;
    }
    printf("Sum of digits = %d",sum);
}