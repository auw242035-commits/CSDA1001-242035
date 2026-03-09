/*COND4. Leap Year (Function)
Write a function is leap(int year) that returns true if leap year else false.
Then print "Leap Year" or "Not Leap Year".*/
#include <stdio.h>
#include <cs50.h>
int leap (int year)
{
    if((year%4==0 && year%100!=0) || year%400==0)
    return 1;
    else return 0;
}


int main(void)
{ int y=get_int("Enter a year ");
    if(leap(y))
    {printf("leapyear\n");}
    else
    {printf("Not a leapyear\n");}
    return 0;
}
