#include <stdio.h>
#include <math.h>
#define M_PI 3.14159265358979323846
int main(){
    double radius,volume;
    printf("Enter radius of sphere:");
    scanf("%lf", &radius);
    volume=(4.0/3.0)*M_PI*pow(radius,3.0);
    printf("The volume of sphere is :%.2lf\n",volume);
    return 0;

//ended
}