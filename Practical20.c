#include<stdio.h>
int main(){
    int num , H , T , U , S;
    scanf("%d" , &num);
    H = (num/100)%10;
    T = (num/10)%10;
    U = (num/1)%10;
    S = H + T + U ;
    printf("%d\n" , S);
    printf("%d\n" , H);
    printf("%d\n" , T);
    printf("%d\n" , U);
    return 0;
}
