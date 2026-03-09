/*COND3. Max of Three (Function)
Write a function max3(int a, int b, int c)that returns the largest value.
Input three integers and print the maximum*/
#include <stdio.h>
#include <cs50.h>
int max3(int a, int b,int c)
{if(a>b && a>c) return a ;
else if(b>a && b>c) return b ;
else return c ;}

int main (void)
{
int x=get_int("Enter a ");
int y=get_int("Enter b ");
int z=get_int("Enter c ");
printf("%d is the greatest\n",max3(x,y,z));

return 0;
}
