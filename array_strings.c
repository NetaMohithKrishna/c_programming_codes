#include <stdio.h>
#include<string.h>

int main(){
    //char fruits[][10] = {"Apple","Banana","Coconut","Pineapple"};
    
    //int sizei=sizeof(fruits)/sizeof(fruits[0]);
    //int sizej=sizeof(fruits[0])/sizeof(fruits[0][0]);
    //printf("%d\n",sizei);
    //printf("%d\n",sizej);
    //for(int i=0;i<sizei;i++){
    //    for(int j=0;j<sizej;j++){
    //        printf("%c\n",fruits[i][j]);
    //    }
    //}
    
    char names[3][25] = {0};

    int sizei=sizeof(names)/sizeof(names[0]);
    int sizej=sizeof(names[0])/sizeof(names[0][0]);

    for(int i=0;i<sizei;i++){
        for(int j=0;j<sizej;j++){
            printf("Enter a name: ");
            fgets(names[0], sizeof(names[0]), stdin);
            names[0][strlen(names[0])-1] = '\0';

            printf("%s\n",names[0]);
        }
    }

    return 0;

}