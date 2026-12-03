#include<stdio.h>

int main(){
    int hours;
    scanf("%d" , &hours);
    int a , b;
    a=hours*50;
    b=hours*50+100;
    if(hours>5){
        printf("%d\n" , b);
    }
    else{
        printf("%d\n" , a);
    }
    return 0;
}
