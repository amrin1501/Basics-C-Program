#include<stdio.h>
int main(){
    int x1 = 85; // physics
    int x2 = 90; //chemistry
    int x3 = 78;
    int x4 = 92;
    int x5 = 98;
    int sum = 0;
    sum = (x1 + x2 + x3 + x4 + x5);
    float avg;
    avg = (sum)/5.0;
    printf("The average is: %.2f",avg);
}