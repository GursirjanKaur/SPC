#include <stdio.h>
#include <string.h>
int main(){
    char a[100], b[100], c[100];
    int choice;
    printf("Enter first string: ");
    scanf("%s", a);
    printf("Enter second string: ");
    scanf("%s", b);
    printf("\n1. strlen");
    printf("\n2. strcat");
    printf("\n3. strcpy");
    printf("\n4. strcmp");
    printf("\n5. strrev");

    printf("\nEnter your choice: ");
    scanf("%d", &choice);
    switch(choice){
        case 1:
            printf("Length = %d", (int)strlen(a));
            break;
        case 2:
            strcat(a, b);
            printf("Joined string = %s", a);
            break;
        case 3:
            strcpy(c, a);
            printf("Copied string = %s", c);	 
            break;
        case 4:
            if(strcmp(a, b) == 0){
                printf("Strings are equal");
            }else{
                printf("Strings are not equal");
            }
            break;
        case 5:
            for(int i = 0; a[i] != '\0'; i++){
                c[i] = a[i];
            }

            int len = strlen(a);

            for(int i = 0; i < len / 2; i++){
                char temp = a[i];
                a[i] = a[len - 1 - i];
                a[len - 1 - i] = temp;
            }
            printf("Reverse string = %s", a);
            break;
        default:
            printf("Invalid choice");
    }
    return 0;
}
