#include<stdio.h>

int main(){

    // 2D array = an array where each element is an array
    //           array[][] = {{},{},{}}

    int numbers[3][3] = {{1,2,3},
                         {4,5,6},
                         {7,8,9}};


    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            if(j<2){
                printf("%d ",numbers[i][j]);
            }
            else{
                printf("%d\n",numbers[i][j]);
            }
            
        }
    }

}