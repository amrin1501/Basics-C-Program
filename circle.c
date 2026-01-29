#include<stdio.h>
int main(){
    int radius = 7;
    float pi = 3.1416;
    float area = pi * radius * radius;
    printf("The area of the circle is: %.2f",area);
    return 0;
}

// #include<stdio.h>
// #include<math.h>
// int main(){
//     int radius = 7;
//     float pi = 3.1416;
//     float area = pi * pow(radius,2);
//     printf("The area of the circle is: %.2f",area);
//     return 0;
// }