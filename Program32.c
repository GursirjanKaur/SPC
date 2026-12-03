#include <stdio.h>
struct Student{
    int roll;
    char name[30];
    float marks;
};
int main(){
    struct Student s[3];
    int i;
    for(i = 0; i < 3; i++){
        printf("Enter roll number, name and marks:\n");
        scanf("%d %s %f", &s[i].roll, s[i].name, &s[i].marks);
    }
    printf("\nStudent Details:\n");
    for(i = 0; i < 3; i++){
        printf("\nRoll Number: %d", s[i].roll);
        printf("\nName: %s", s[i].name);
        printf("\nMarks: %.2f\n", s[i].marks);
    }
    return 0;
}
