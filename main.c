#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main() {
	int secret=7 , guess;
	printf("==GUESS-NUMBER-GAME==\n");
	printf("guess a number between 1 and 10\n");
	scanf("%d" , &guess);
	if(guess>7){
    printf("too high!");
	}
	else if(guess<7){
	printf("too low!");
	}
	else{
    printf("congratulations! you guessed the number");
	}
	
	
	
	
	
	
	
	
	
	
	
	
	return 0;
}