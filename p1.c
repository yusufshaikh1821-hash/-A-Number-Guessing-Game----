#include<stdio.h>
#include<stdlib.h>
#include<time.h>
int main(){
    int a,min,max,i,guess,attempts=1;
    char c;
    printf("=== A NUMBER GUESSING GAME ===\n");
    printf("Enter any character or a single number key on your keyboard to start the game : ");
    scanf("%c",&c);
    printf("Please Read :\nIn this game\n1. First enter the maximum and minimum number range for the generation of a random number by computer.\n2. Then start playing game by entering your guess as valid numbers only.\n");
    printf("Enter Min : ");
    scanf("%d",&min);
    printf("Enter Max : ");
    scanf("%d",&max);
    srand(time(0));
    a=(rand()%(max-min+1))+min;
    printf("Game Started !\n");
    printf("Computer : I have generated a random number from %d to %d.\n",min,max);
    printf("Can you guess it ?\n");
    for(i=1;i;i++){
        printf("Enter your guess : ");
        scanf("%d",&guess);
        if(guess==a){
            printf("Congratulations! You guessed the number %d in %d attempts.\n",a,attempts);
            break;
        }
        else if(guess>a){
            printf("Lower number please\n");
            attempts+=1;
            continue;
        }
        else if(guess<a){
            printf("Higher number please\n");
            attempts+=1;
            continue;
        }
    }
    printf("Game Over !\n");
    printf("Thanks for playing !");
    return 0;
}