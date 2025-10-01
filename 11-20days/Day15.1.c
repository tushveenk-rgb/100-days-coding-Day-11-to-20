#include <stdio.h>
int main()
{
    int fact = 1,n;
    printf("Enter the value of number:");
    scanf("%d",&n);
    for(int i = 1; i <= n; i++)
    {
        fact = fact * i;
    }
    printf("The factorial of the number = %d\n",fact);
}