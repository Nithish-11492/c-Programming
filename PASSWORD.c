/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main(){
    void main() {
    int orginalpassword=123,userpassword=0,count=0;
    while(1){
    printf("enter password");
    scanf("%d",&userpassword);
    if(userpassword==orginalpassword){
        printf("unlocked\n");
        return ;
    }
    else{
       count--;
        if(count==0){
            printf("account blocked");
            return;
            
        }
        printf("wrong pass%d attempt left try\n",count);
    }
    }

}
}