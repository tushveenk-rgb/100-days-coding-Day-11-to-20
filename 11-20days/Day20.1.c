#include <stdio.h>
int main()
{
    int num,d,prod = 1,i;
    printf("Enter the number:");
    scanf("%d",&num);
    for(i = num; i != 0; i /= 10)
    {
        d = i % 10;
        if(d % 2 != 0)
        prod = prod * d;
    }
    printf("Product of odd digits = %d\n",prod);
}