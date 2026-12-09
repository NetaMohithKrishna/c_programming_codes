#include <stdio.h>
#include <stdbool.h> //for bool variable header file

// int = whole numbers (4 bytes in modern systems)
// float = single-precision decimal number (4 bytes)
// double = double-precision decimal number (8 bytes)
// char = single character(1 byte)
// char[] = array of characters (size varies)
// bool = true or false (1 byte, requires ,stdio.h>) 

int main(){
    int age = 25; //age is an variable and the TYPE is INTeger
    int year = 2025;
    int quantity = 1;
    float gpa = 7.5;
    float price = 19.99;
    float temperature = -10.1;
    double pi = 3.141592678789;
    char grade = 'A';
    char symbol = '!';
    char name[] = "Vide ray"; //[] is array
    bool isOnline = true; // for bool values are true or false


    printf("You are %d years old\n",age); //%d is type decimal and variable age fills it
    printf("The year is %d\n",year); // (\n) refers to new line 
    printf("You have ordered %d x items\n",quantity);
    printf("Your gpa is %.1f\n",gpa); // %f is type float
    printf("The price is $%.1f\n",price); // %.1f refers to rounding off to one decimal point
    printf("The temperature is %.2f F\n",temperature);
    printf("The value of pi is %.15f\n",pi);
    printf("Your grade is %c\n",grade); // %c for character
    printf("My favourite symbol is %c\n",symbol);
    printf("Hello %s\n",name); //%s is string
    printf("%d\n",isOnline); //%d should be used for boolean type variable printing


    if(isOnline){
        printf("You are Online");
    }
    else{
        printf("You are offline");
    }


    return 0;
}