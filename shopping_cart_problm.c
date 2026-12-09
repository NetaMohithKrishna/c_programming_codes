#include<stdio.h>
#include<string.h>

int main(){
    char item[50]="";
    int price=0;
    int quantity=0;
    int value;
    char currency='$';
    printf("How many items would you like to buy? : ");
    scanf("%d",&quantity);
    for(int i=0;i<=quantity-1;i++){
        printf("What is the item's name: ");
        scanf("%s",item);
        printf("What is the price of the item? : ");
        scanf("%d",&price);
        value=price+value;
    }
    printf("Total cost: ");
    printf("%d%c\n",value,currency);

    return 0;
}