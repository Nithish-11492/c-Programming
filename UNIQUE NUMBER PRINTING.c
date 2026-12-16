/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main()
{
    int arr[]={1,2,3,4,5,6};
    int len=sizeof(arr)/sizeof(arr[0]);
    for(int i=0;i<len;i++){
        int f=0;
        for(int j=0;j<len;j++){
            if(arr[i]==arr[j]){
                f++;
                
            }
        }
    
        if(f==1){
            printf("%d",arr[i]);
    }
        
    }
    return 0;
}