#include <stdio.h>
int main(){
    int a = 10, b = 20, c = 15;
     int max;
    float x = 10.5;
    char ch = 'A';
    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);

    printf("Maximum number = %d\n", max);
    printf("Integer to Float = %.2f\n", (float)a);
    printf("Float to Integer = %d\n", (int)x);
    printf("Character to Integer = %d\n", (int)ch);
    return 0;
}

