#include<stdio.h>
//Student Bonus Marks using Pointer
int main(){
    int marks , updatedmarks ;
    int *ptr;
    ptr = &updatedmarks;
    scanf("%d" , &marks);
    updatedmarks = marks + 5;
    printf("%d" , *ptr);
    return 0;
}
