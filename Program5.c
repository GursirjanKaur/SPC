#include <stdio.h>
int main(){
    int a = 10, b = 5;
    float x = 5.5;
    char ch = 'A';
    double d = 12.5;
    short int s = 20;
    long int l = 1000;
    printf("Size of int = %zu bytes\n", sizeof(a));
    printf("Size of float = %zu bytes\n", sizeof(x));
    printf("Size of char = %zu bytes\n", sizeof(ch));
    printf("Size of double = %zu bytes\n", sizeof(d));
    printf("Size of short int = %zu bytes\n", sizeof(s));
    printf("Size of long int = %zu bytes\n", sizeof(l));
    printf(“answer  = %d\n", a + b*a - b);
    return 0;
}

