//sum of three digit number 
#include <stdio.h>
int main(){
    int num ;
    int sum;
    scanf("%d",&num);
    while (num!=0){
        sum+=num%10;
        num/=10;

    }
    printf("Sum of digits=%d\n",sum);
    return 0;
}