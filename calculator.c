#include <stdio.h>
#include <string.h>

int main(){

    float num1 = 0;
    float num2 = 0;
    char operator;
    float result;
    printf("Please enter the operation and num1 and num2\n");
    scanf("%f\n",&num1);
    scanf("%f\n",&num2);
    scanf("%c",&operator);

    switch(operator){
        case '+' :
            result =  num1+num2;
            printf("%f\n",result);
            break;
        case '-':
            result =  num1-num2;
            printf("%f\n",result);
            break;
        case '*':
            result =  num1*num2;
            printf("%f\n",result);
            break;
        case '/':
            result =  num1/num2;
            printf("%f\n",result);
            break;
        default:
            printf("Invalid operator\n");
            break;
    }

}