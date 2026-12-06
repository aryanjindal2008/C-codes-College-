#include <stdio.h>
#include <math.h>
int main(){
    double p,r,t,amt,si,ci;
    printf("Enter the principal amount ,rate and time :");
    scanf("%lf %lf %lf",&p,&r,&t);
    si=(p*r*t)/100;
    amt=p*pow(1.0+r/100.0,t);
    ci=amt-p;
    printf("Simple interest : %.2lf\n",si);
    printf("Compound interest: %.2lf\n",ci);
    return 0;
    
} //end