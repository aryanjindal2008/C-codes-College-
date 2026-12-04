#include <stdio.h>
int main() {
    int n,i;
    long long a=0,b=1,next;
    printf("Enter the number of terms:");
    scanf("%d",&n);
    for (i=0;i<n;i++){
    printf("%lld",a);
    next=a+b;
    b=next;
    }
    printf("\n");
    return 0;
    


}