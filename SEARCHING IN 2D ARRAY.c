/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
void main()
{
   int arr[3][3]={{1,2,3},{4,5,6},{7,8,9}};
   int i,j,sum=0;
   int find=56;
   for(int i=0;i<3;i++){
   for(int j=0;j<3;j++){
       if(arr[i][j]==find)
       {
           printf("found");
           return;
       }
   }
   

   }printf("not found");
  
   }
   