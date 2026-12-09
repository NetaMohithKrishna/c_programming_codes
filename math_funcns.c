#include <stdio.h>
#include <math.h>

// For compilation it should be gcc -std-=c2x -Wall -Wextra -Wpedantic -g math_funcns.c -omath -lm


int main(){
    int x = 9;
    //x = sqrt(x);
    x=pow(x,4);
    printf("%d\n",x);
}