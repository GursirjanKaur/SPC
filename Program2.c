#include<stdio.h
#define PI 3.14
// area of circle
int main (){
    float radius , area;
    scanf("%f" , &radius);
    area = PI*radius*radius;
    printf("area of circle is : %.2f\n" , area);
    return 0;
}

