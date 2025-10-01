#include <stdio.h>
int main()
{
    int num,d,rev = 0;
    printf("Enter the number:");
    scanf("%d",&num);
    printf("Original number = %d\n",num);
    for(int i = num; i != 0; i = i/10)
    {
        d = i % 10;
        rev = rev * 10 + d;
    }
    printf("Reversed number = %d\n",rev);
    if(rev == num)
    printf("It is a palindrome number");
    else 
    printf("It is not a palindrome number");
}