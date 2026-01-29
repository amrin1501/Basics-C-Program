#include<stdio.h>
int main(){
    int a , b , r;
    printf("Enter the value of dividend(a): ");
    scanf("%d",&a);
    printf("Enter the value of divisor(b): ");
    scanf("%d",&b);
    r = a % b;
    printf("The required remainder(r) is: %d",r);
}