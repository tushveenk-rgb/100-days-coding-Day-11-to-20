#include <stdio.h>
int main()
{
    int cp,sp,profit,loss;
    printf("Enter the cost price and selling price");
    scanf("%d%d",&cp,&sp);
    if(sp > cp)
    {
        profit = sp-cp;
        int profitper = (profit/cp)*100;
        printf("Profit,%d\n",profitper);
    }
    else if(cp > sp)
    {
        loss = cp-sp;
        int lossper = (loss/cp)*100;
        printf("Loss,%d\n",lossper);
    }
}