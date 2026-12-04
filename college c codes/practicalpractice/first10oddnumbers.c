//7.	Write a program to print first 10 odd numbers, and there are sum using while loop.
#include <stdio.h>
#include <math.h>
int main(){
    int i=1,count=0,sum=0;
    while (count<10){
        printf("%d",i);
        sum+=1;
        i=i+2;
        count++;

    }
    printf("\nsum=%d\n",sum);
    return 0;
    
}