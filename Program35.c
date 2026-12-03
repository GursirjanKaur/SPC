#include <stdio.h>
struct Employee{
    int id;
    char name[30];
    int salary[3];
};
int main(){
    struct Employee e[5];
    int i, j;
    for(i = 0; i < 5; i++){
        printf("\nEnter employee ID and name: ");
        scanf("%d %s", &e[i].id, e[i].name);
        printf("Enter salary for 3 months: ");
        for(j = 0; j < 3; j++){
            scanf("%d", &e[i].salary[j]);
        }
    }
    printf("\nEmployee Details:\n");
    for(i = 0; i < 5; i++){
        printf("\nID: %d", e[i].id);
        printf("\nName: %s", e[i].name);
        printf("\nSalaries: ");
        for(j = 0; j < 3; j++){
            printf("%d ", e[i].salary[j]);
        }
        printf("\n");
    }
    return 0;
}
