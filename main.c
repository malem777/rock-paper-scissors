#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main(){

    int userchoice, botchoice;

    printf("select your choice:\n1 for rock\n2 for paper\n3 for scissors\n");
    scanf("%d", &userchoice);

    switch(userchoice){
        case 1:
        printf("you chosed rock\n");
        break;
        case 2:
        printf("you chosed paper\n");
        break;
        case 3:
        printf("you chosed scissors\n");
        break;
    }

    srand(time(NULL));
    botchoice = (rand() % 3) + 1;

    switch(botchoice){
        case 1:
        printf("the computer chosed rock\n");
        break;
        case 2:
        printf("the computer chosed paper\n");
        break;
        case 3:
        printf("the computer chosed scissors\n");
        break;
        default:
        printf("Invalid choice!\n");
        return 0;

    }

    if(userchoice == botchoice){
        printf("It's a tie.");
    }
    else if((userchoice==1 && botchoice==3) || (userchoice==2 && botchoice==1) || (userchoice==3 && botchoice==2)){
        printf("You won!");
    }
    else{
        printf("You lost :(");
    }

    return 0;
}