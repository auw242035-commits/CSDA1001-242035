/*COND4. Leap Year (Function)
Write a function is leap(int year) that returns true if leap year else false. Then print "Leap Year" or "Not Leap Year".*/
#include <stdio.h>
#include <cs50.h>
int factorial(int n)

{int fact=1;
for(int i=1;i<=n;i++){fact=fact*i;}
return fact;
}
int main(void)
{
int n=get_int("Enter a number ");
int result=factorial(n);
printf("Factorial=%i\n",result);
}
