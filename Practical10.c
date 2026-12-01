#include<stdio.h>
int main(){
  int year , leapyear;
  scanf("%d" , &year);
  leapyear = year%400==0 || (year%4==0 && year%100!=0);
  printf("%d" , leapyear);
  return 0;
}
