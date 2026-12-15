/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main()
{
  int arr[]={14,16,18};
  int size=sizeof(arr)/sizeof(arr[0]);
  for(int i=0;i<size;i++){
      if(arr[i+1]-arr[i]==2){
          printf("%d",arr[i+1]);
      }
  }
}
