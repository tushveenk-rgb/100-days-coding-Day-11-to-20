#include <stdio.h>
int main()
{
    int num,i,temp = 0;
    printf("Enter the number:");
    scanf("%d",&num);
    for(i = 1; i <= num; i++)
    {
        if(num % i == 0)
        temp++;
    }
    if(temp == 2)
    printf("It is a prime number");
    else 
    printf("It is not a prime number");
}