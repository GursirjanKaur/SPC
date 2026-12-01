#include<stdio.h>
#define GST_rate 0.18
int main(){
  float GSt , price , finalprice ;
  scanf("%f" , &price);
  GST = price*GST_rate;
  finalprice = price + GST;
  printf("GST amount: %.2f\n" , GST);
  printf("FinalPrice: %.2f\n" , finalprice);
  return 0;
}
  
