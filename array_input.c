#include <stdio.h>

int main(){

    int scores[5] = {0};
    for(int i=0;i<5;i++){
        printf("Enter a score: ");
        scanf("%d", &scores[i]);// pointer is very important during getting a value from terminal

    }
    for(int i=0;i<5;i++){
        printf("%d ", scores[i]);
    }
    
    return 0;

}