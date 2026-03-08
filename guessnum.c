#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
		
	int randomNum;
	int userInput = 0;
	int attempts = 0;
		
	srand(time(NULL));
	
	randomNum = rand() % (100 + 1 - 1) + 1;

	while (1) { 
		printf("Enter your guess: ");
		scanf("%d", &userInput);
		attempts += 1;

		if (userInput == randomNum) {
			
			printf("-------------------\nYou guessed the number!\nNumber of attempts: %d\n", attempts);
			break;			
	
		}
	
		else if (randomNum > userInput) {
	
			printf("Higher!\n");
			continue;

		}

		else if (randomNum < userInput) {

			printf("Lower!\n");
			continue;
				
		}

}	


	return 0;	
	
}
