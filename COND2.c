/*COND2. Grade Function (else-if)
Write a function grade(int marks) that returns a character: ’A’ (80–100),
’B’ (70–79), ’C’ (60–69), ’D’ (50–59), ’F’ (below 50).
Input marks and print the grade.*/
#include <stdio.h>
#include <cs50.h>

char grade(int marks)
{if(marks>=80 && marks<=100)
return 'A';
else if(marks>=70 && marks<=79 )
return 'B';
else if(marks>=60 && marks<=69 )
return 'C';
else if(marks>=50 && marks<=59 )
return 'D';
else return 'F';}
int main(void)
{int marks=get_int("Enter marks ");
if (marks< 0 || marks >100)
{printf("Invalid");}
else {printf("%c\n",grade(marks));}
return 0;
}
