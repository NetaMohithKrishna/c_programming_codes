#include <stdio.h>

int main(){
    //ternary operator ? = if else statement
    
    // (condition) ? value_if_true : value_if_false

    //int a = 2;
    //int x = (a==2)? 1:0;
    //printf("%d",x); 
    
    int x = 1;
    int y = 2;
    int max = (x>y) ? x : y;
    printf("%d",max);
}