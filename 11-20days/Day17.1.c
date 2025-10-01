#include <stdio.h>
#include <math.h>
int main()
{
    int n = 0,num,d,sum = 0,i,temp = 0;
    printf("Enter the number:");
    scanf("%d",&num);
    for(i = num; i != 0; i /= 10)
    {
        n++;
    }
    i = num;
    for(; i != 0; i /= 10)
    {
        d = i % 10;
        temp = temp + pow(d,n);
    }
    if(temp == num)
    printf("It is an armstrong number");
    else 
    printf("It is not an armstrong number");
}