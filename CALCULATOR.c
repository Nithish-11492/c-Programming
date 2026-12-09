/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main()
{
 int n1,n2,choice,res,sub,mul;
 printf("Enter a nuber"); 
 scanf("%d",&n1);
 printf("enter another  number");
 scanf("%d",&n2);
 printf("enter 1 for add,2 for sub,3 for multiply");
 scanf("%d",&choice);
 if(choice==1)
 {
     res=n1+n2;
     printf("print the sum of two num :%d",res);
 }
 else if(choice==2)
 {
     sub=n1-n2;
     printf("the subtraction between two num is :%d",sub);
 }
 else if(choice==3)
  
 {   mul=n1*n2;
     printf("the multiplication of two numbers is :%d",mul);
 } 
  else
  {
      printf("invalid");
  }
 }
