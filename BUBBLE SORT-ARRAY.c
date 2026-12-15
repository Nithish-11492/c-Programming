/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
void main()
{
    int arr[]={7,2,3,5,1};
    int l=sizeof(arr)/sizeof(arr[0]);
    for(int i=0;i<l;i++){
        for(int j=0;j<l;j++){
            if(arr[i]<arr[j]){
            int temp=arr[i];
            arr[i]=arr[j];
            arr[j]=temp;
        }
    }}
    
    for(int i=0;i<l;i++){
        printf("%d ",arr[i]);
    }
}