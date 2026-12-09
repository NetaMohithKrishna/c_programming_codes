#include <stdio.h>

void reccur(int num,char letter,char name[]){
    printf("Recurring %d!!\n", num);
    printf("Reccuring %c!!\n",letter);
    printf("Reccuring %s!!\n",name);
}

int main(){
    // function =  reusable component or section of code that can be invoked
    // The Function should always be before the Main function
    int num = 3;
    char letter = 'A';
    char name[] = "hi!";
    reccur(num,letter,name);
    return 0;

}

