#include <stdio.h>

struct Car{
    char model[25];
    int year;
    int price; 
};

int main(){

    // array of structs = array where each element contains a struct{}
    //                   Helps organise and groups together related data

    struct Car car1 = {"Mustang",2025,32000};
    struct Car car2 = {"Corvette",2026,68000};

    printf("%s %d $%d",car1.model,car1.year,car1.price);


    return 0;

}