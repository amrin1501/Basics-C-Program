#include<stdio.h>
int main(){
    int a , b , q , r;
    printf("Enter the value of dividend(a): ");
    scanf("%d",&a);
    printf("Enter the value of divisor(b): ");
    scanf("%d",&b);
    q = a / b;
    r = a - (b * q);
    printf("The required remainder(r) is: %d",r);
}