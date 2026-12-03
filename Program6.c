#include <stdio.h>
int main(){
    int a = 10, b = 5;
    printf("Arithmetic: %d %d %d %d\n", a+b, a-b, a*b, a/b);  
     printf("Relational: %d %d\n", a>b, a==b);
     printf("Logical: %d %d\n", a>b && b>0, a<b || b>0);
     a += 2;
     printf("Assignment: %d\n", a);
     a++;
     printf("Increment: %d\n", a);
     a--;
     printf("Decrement: %d\n", a);
     printf("Bitwise: %d %d %d\n", a&b, a|b, a^b);
     return 0;
}

