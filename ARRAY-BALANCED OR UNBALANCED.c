/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main()
{
  int arr[]={14,15,2,8,9,25,8};
  int size=sizeof(arr)/sizeof(arr[0]);
  int even=0,odd=0;
  for(int i=0;i<size;i++){
  if(arr[i]%2==0){
      even++;}
  else{
      odd++;
       
   }
  }
if(odd==even){
printf("balanced");}
else{
printf("unbalanced");
}
  
}

