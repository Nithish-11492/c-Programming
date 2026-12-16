/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
#include<string.h>

int main()
{
    char name1[50]="madam";
    int len=strlen(name1);
    char name2[len];
for(int i=len-1,j=0;i>=0;i--,j++){
    name2[j]=name1[i];
}
name2[len]='\0';
if(strcmp(name1,name2)==0){
    printf("yes");
    
}else{
    printf("no");
}
    return 0;
}