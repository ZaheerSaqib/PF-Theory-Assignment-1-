#include <stdio.h>

int main(){

    // Declare 5 card input Variables
    int card1, card2, card3, card4, card5;

    // Take input from user
    printf("Enter 5 cards (values between 1 and 13):\n");
    scanf("%d %d %d %d %d", &card1, &card2, &card3, &card4, &card5);

    // Declaring variables used for counting occurrences
    int count1 = 1, count2 = 0, tempRank = 0;

    // Now Compare all cards with card1
    if (card2 == card1){
    	count1++;
	} 
    else{ 
		tempRank = card2; count2++; 
	}

    if (card3 == card1){
    	count1++;	
	} 
    else if(tempRank == 0 || card3 == tempRank){
    	tempRank = card3; count2++;	
	}

    if (card4 == card1){
    	count1++;
	} 
    else if (tempRank == 0 || card4 == tempRank){ 
		tempRank = card4; count2++; 
	}

    if (card5 == card1){
    	count1++;	
	}
    else if (tempRank == 0 || card5 == tempRank){ 
		tempRank = card5; count2++; 
	}

    // Check Full House condition
    if ((count1 == 3 && count2 == 2) || (count1 == 2 && count2 == 3)) {
        printf("\"Full House\"\n");
    } else {
        printf("\"Not a Full House\"\n");
    }

    return 0;
}
