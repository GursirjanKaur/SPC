#include<stdio.h>
int main(){
   float Fah , Cel;
   scanf("%f" , &Cel);
   Fah=(Cel*9/5) + 32;
   printf("The Temp is: %.2f" , Fah);
   return 0;
}
