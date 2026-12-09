#include <stdio.h>

int main(){

    // Format specifier = Special tokens that begin with a % symbol
    //                    followed by a character that specifies the data
    //                    and optional modifiers (width,precision,flags)
    //                    They control how data is displayed or interpreters

    int age = 25;
    int neg = -48;
    float price = 19.99;
    double pi = 3.141592635;
    char currency = '$';
    char name[] = "Vide ray";

    printf("%d\n",age);
    printf("%f\n",price);
    printf("%1f\n",pi);
    printf("%c\n",currency);
    printf("%s\n",name);
    printf("%3d\n",age);  // %nd where n specifies the minimum no of char to be printed
    printf("%3d\n",age);  // here 03d represents the empty spaces to left are replaced with 0 instead of empty space
    printf("%+d\n",neg); // here '+' gives the values an '+' or '-' sign
    printf("%+d\n",age);
    printf("%+7.3f\n",price); // 7 describes the total width and .3 specifies the rounded off to 3 decimal digits


    return 0;

}