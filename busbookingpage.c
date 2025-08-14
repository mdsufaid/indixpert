#include<stdio.h>
void booking();
void user_memu();
int main(){
//bus booking page //
    user_memu();

    return 0;

}
void user_memu(){
    int number;
    printf("1.booking ticket\n");
    printf("2.cencle ticket\n");
    printf("3.check bus\n");
    printf("4.logout\n");
    printf("select one option: ");
    scanf("%d",&number);
    if(number == 1){
        booking();
    }
}
void booking(){
int bus_number;
int seat_number;
printf("enter bus number: ");
scanf("%d",&bus_number);
printf("enter seat number:");
scanf("%d",&seat_number);
printf("booking successful %d number seat booking of bus number %d",seat_number,bus_number);
}
