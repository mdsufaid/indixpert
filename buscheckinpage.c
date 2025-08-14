#include<stdio.h>
//bus checking page//
void check();
void user_memu();
void bus_101();
void bus_102();
int main(){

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
    if(number == 3){
        check();
    }
}
void check(){
    int num;
    printf("enter bus number: ");
    scanf("%d",&num);
    if(num==101){
        bus_101();
    }else if(num==102){
        bus_102();
    }
}
void bus_101(){
    printf("bus_number:101\n");
    printf("surce city:delhi\n");
    printf("destinaion city:mehsi\n");
    printf("total seat:50\n");
    printf("available seat: 40\n");
    printf("fare:600.00\n");
}
void bus_102(){
    printf("bus_number:102\n");
    printf("surce city:gurugram\n");
    printf("destinaion city:patna\n");
    printf("total seat:60\n");
    printf("available seat: 30\n");
    printf("fare:500.00\n");
}