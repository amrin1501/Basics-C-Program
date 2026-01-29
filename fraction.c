#include<stdio.h>
int main(){
    float x;
    scanf("%f",&x);
    int y;
    y = x;
    float z;
    z = x - y;
    printf("%.2f",z);
    return 0;
}