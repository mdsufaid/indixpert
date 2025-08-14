#include<stdio.h>
#include<string.h>
// login page/

int main(){

    char username[20], password[20];
    char u[20], p[20];
    
    printf("=== sign UP ===\n");
    printf("username: ");
    scanf("%s",username);
    printf("password:");
    scanf("%s",password);

    printf("\naccount created!\n");

    printf("=== sign in ===\n");
    printf("username:");
    scanf("%s",u);
    printf("password:");
    scanf("%s",p);

    if (strcmp(username,u)== 0 && strcmp(password,p) == 0)
    {
        printf("\nLogin successful!\n");
        printf("=== DASHBOARD===\n");
        printf("Wellcome to bus Reservation System!\n");
    }else{
        printf("\nLogin failed!\n");
    }

    return 0;
}