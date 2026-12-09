#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){

    // Psuedo-random = Appear random but determined by math
    srand(time(NULL));// can be written NULL or '0'
    printf("%d",rand());
    return 0;
}