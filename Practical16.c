#include<stdio.h>
// ATM Cash denomination using ponter
int main(){
    int withdrawl_amount , number_of_notes , remaining_amount ;
    scanf("%d" , &withdrawl_amount);
    int *ptr = &number_of_notes;
    number_of_notes = withdrawl_amount/500;
    remaining_amount = withdrawl_amount % 500;
    printf("%d\n" , *ptr);
    printf("%d\n" , number_of_notes);
    printf("%d\n" , remaining_amount);
    return 0;
}
