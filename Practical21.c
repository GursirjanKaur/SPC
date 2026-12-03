#include<stdio.h>
int main(){
    int n , number;
    scanf("%d" , &n);
    number=((n/1)%10)*1000 + ((n/10)%10)*100 + ((n/100)%10)*10 + ((n/1000)%10)*1;
    printf("%04d" , number);
    return 0;
}
