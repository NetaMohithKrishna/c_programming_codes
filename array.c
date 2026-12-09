#include <stdio.h>

int main(){
    // array = fixed size collection of elements of same data type

    int numbers[] = {10,20,30,40,50};
    char grades[] = {'A','B','C','D','E'};
    char name[] = "Bro Code";

    numbers[0] = 100;
    numbers[1] = 90;
    numbers[2] = 80;
    numbers[3] = 70;

    printf("%d\n", sizeof(numbers)); // sizeof func does not give the count but the data it occupies of invoked thing
    
    int size = sizeof(numbers)/sizeof(numbers[0]);// size of an array can be found in this manner
    // size of the array "numbers[]" is 24 bytes
    //size of an element in numbers[] is 4 bytes
    // so size of array is 24/4 = 6 elements

    for (int i = 0;i<size;i++){
        printf("%d\n",numbers[i]); // Even if integers are specified as char type in printf;
    }                               //Then ascii codes for those integers are printed
    
    return 0;
}