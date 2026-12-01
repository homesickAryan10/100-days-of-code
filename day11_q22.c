/*
Q22: Write a program to find profit or loss percentage given cost price and selling price.

/*
Sample Test Cases:
Input 1:
1000 1200
Output 1:
Profit 20%

Input 2:
1000 800
Output 2:
Loss 20%

Input 3:
1000 1000
Output 3:
No Profit No Loss

*/

#include<stdio.h>
int main()
{
    int cp,sp,P,L;
    printf("Input cost price and selling price to find profit or loss percentage\n");
    scanf("%d %d",&cp,&sp);
    P = ((sp-cp)*100)/cp;
    L = ((cp-sp)*100)/cp;
    if (cp<sp)
    {
        printf("Profit %d%%",P);
    }
    else if (cp>sp)
    {
        printf("Loss %d%%",L);
    }
    else
    {
        printf("No Profit No Loss");
    }
    return 0;
}