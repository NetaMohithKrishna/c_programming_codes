#include <stdio.h>
#include <string.h>

int main(){
    
    int dayofweek = 0;

    printf("Enter a day of the Week(1-7)");
    scanf("%d",&dayofweek);

    switch(dayofweek){
        case 1:
            printf("It is Monday\n");
            break;
        case 2:
            printf("It is Tuesday\n");
            break;
        case 3:
            printf("It is Wednesday\n");
            break;
        case 4:
            printf("It is Thursday\n");
            break;
        case 5:
            printf("It is Friday\n");
            break;
        case 6:
            printf("It is Saturday\n");
            break;
        case 7:
            printf("It is Sunday\n");
            break;
        default:
            printf("Please enter a num from 1 to 7\n");
            break;
    }
}