#include<stdio.h>
void main(){
    int option;
    float x,y;
    printf("enter your initial amount : ");
    scanf("%f",&x);
    printf("1 for Deposit:\n2 for withdraw:\n3 for check balence:\n4 for exit:\n");
    printf("choose the option : ");
    scanf("%d",& option);
    switch (option)
    {
    case 1:
        printf("enter your amount to deposite : ");
        scanf("%f",&y);
        x=x+y;
        printf("now your current amount :%0.2f",x);
        break;
    
    case 2:
        printf("enter your amount to withdraw : ");
        
        scanf("%f",&y);
        if(y<=x){
             x=x-y;
            printf("now current value : %0.2f",x);
    }
    else {
        printf("you have no sufficient amount .");
    }
   
   break;
   case 3:
        printf("your currnt amount is : %d", x);
   break;
   case 4:
        printf("exit");
   default:
        printf("invalid option ");
    
    }
   
  
}