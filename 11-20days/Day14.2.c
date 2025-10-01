#include <stdio.h>
int main()
{
    int n,prod = 1;
    printf("Enter the value of n:");
    scanf("%d",&n);
    for(int i = 1; i <= n; i++)
    {
        if(i % 2 == 0)
        prod = prod * i;
    }
    printf("The product of even numbers = %d\n",prod);
}