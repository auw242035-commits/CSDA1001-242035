/*ARR1. Input and Print an Array (Function)
Write a function input array(int arr[], int n) to input n integers.
Write another function print array(int arr[], int n) to print them in one
line. In main(), declare an array, call both functions.*/
#include <stdio.h>
#include <cs50.h>
int x(int arr[],int n)
{ n=get_int("Enter n ");
int i;
    for(i=0;i<n;i++)
    {arr[i]=get_int("Enter numbers ");}


return n;




}



int main(void)
{

}
