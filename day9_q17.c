/*
Q17: Write a program to find the roots of a quadratic equation and categorize them.

/*
Sample Test Cases:
Input 1:
1 -3 2
Output 1:
Roots are real and different: 2, 1

Input 2:
1 -2 1
Output 2:
Roots are real and same: 1

Input 3:
1 2 5
Output 3:
Roots are complex

*/

#include<stdio.h>
#include<math.h>
int main()
{
int a,b,c;
float x1,x2;
printf("Input the coefficient of x^2 , x and the constant to find the roots of a quadratic equation and categorize them\n");
scanf("%d %d %d",&a,&b,&c);
if ((b*b - 4*a*c) > 0)
{
    x1=(-b + sqrt(b*b - 4*a*c))/(2*a);
    x2=(-b - sqrt(b*b - 4*a*c))/(2*a);
    printf("Roots are real and different: %.2f %.2f",x1, x2);
}
else if ((b*b - 4*a*c) == 0)
{
    x1 = (-b)/(2.0*a);
    printf("Roots are real and same: %.2f",x1);
}
else  
{ 
    printf("Roots are complex");
}
return 0;
}