#include<stdio.h>

#include <stdio.h>

int isPrime(int n, int i)
{

        if(n==i){
            return 1;
        }
        if(n%i==0)
        
        {
            return 0;
        }
    i++;
    isPrime(n,i);
    
    }
    int main()
    {int n=7,i=2;
    printf("%d",isPrime(n,i));
    }