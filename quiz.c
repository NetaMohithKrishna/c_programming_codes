#include <stdio.h>

int main(){

    char Q[][100] = {"how are u?","what is the hottest planet"};
    char options[][100] = {"A.Not fine \nB.fine\n","A.Saturn \nB.Venus\n"};
    char answerKey[] = {'A','B'};
    int qcount = sizeof(Q)/sizeof(Q[0]);
    char guess = '\0';
    int score = 0;

    printf("-------QUIZ-------\n");
    
    for(int i=0;i<qcount;i++){
        printf("\n%s\n",Q[i]);
        printf("\n%s",options[i]);
        printf("\nEnter your answer: ");
        scanf(" %c",&guess);
        printf(" \n");
        if(guess==answerKey[i]){
            score++;
        }
    }
    printf("%d\n",score);
}