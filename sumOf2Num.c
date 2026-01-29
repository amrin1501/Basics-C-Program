#include<stdio.h>
int main(){
    int x , y;
    printf("Enter the value of 1st number: ");
    scanf("%d",&x);
    printf("Enter the value of 2nd number: ");
    scanf("%d",&y);
    int sum = 0;
    sum = x + y;
    printf("The sum of 2 number is: %d",sum);
}