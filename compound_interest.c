#include<stdio.h>
#include<math.h>

int main(){

    double principal = 0.0;
    double rate = 0.0;
    int years = 0;
    int time = 0;
    double total = 0.0;
    
    printf("Compound Interest Calc: \n");

    printf("Enter Principal Amount: ");
    scanf("%lf", &principal);//LF for double

    printf("Enter interest rate: ");
    scanf("%1lf",&rate);
    rate = rate/100;

    printf("Enter years");
    scanf("%d",&years);

    printf("Enter time's Compunded :");
    scanf("%d",&time);

    total = principal *pow(1 + (rate/time),(time*years));

    printf("After %d years, the total will be %2lf\n",years,total);

    return 0;
}