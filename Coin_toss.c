#include<stdio.h>
#include<stdlib.h>
#include<time.h>
#include<string.h>
int main(){
    int toss;
    char choice[10];
    printf("Coin Toss\n");
    
    printf("head or tail: ");
    scanf("%s",choice);

    srand(time(0));
    toss = rand() % 2; 
    printf("toss = %d\n", toss);
    if (toss == 0)  // we get 0 or 1
       printf("Coin toss result: head\n ");
    else
       printf("Coin toss result: tail\n");

    if(toss == 0 && strcmp(choice, "head") == 0){
       
          printf("You Win!\n");
    }
    else if(toss == 1 && strcmp(choice, "tail") == 0){
       
          printf("You Win\n");
    }
    else 
          printf("You Lose, Chal nikal\n");

   return 0;   
}