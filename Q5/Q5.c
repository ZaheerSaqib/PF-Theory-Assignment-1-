#include <stdio.h>
int main(){

    // Declaring an integer variable For storing a number
    int Occurence[10] = {0}; // Array to store the occurrence of a digit
    int num;
    
    // Using Loop to let user re-enter the number if its in the range. Loop stops when user enters a number out of range
    while(num>=0 && num<=9){

        printf("Enter a number between (0-9). [Enter a non digit value To Terminate]: ");
        scanf("%d", &num);

        switch(num){
            case 0:
                Occurence[0]++;
                break;
            case 1:
                Occurence[1]++;
                break;
            case 2:
                Occurence[2]++;
                break;
            case 3:
                Occurence[3]++;
                break;
            case 4:
                Occurence[4]++;
                break;
            case 5:
                Occurence[5]++;
                break;
            case 6:
                Occurence[6]++;
                break;
            case 7:
                Occurence[7]++;
                break;
            case 8:
                Occurence[8]++;
                break;
            case 9:
                Occurence[9]++;
                break;
            default:
            	printf("Invalid Value Entered");
            	break;
        }

    }
    
    // Printing the occurrence of each digit along with the digit
    printf("\nNumber   |   Occurrence\n");

    for(int i=0; i<10; i++){
        printf("  %d      |      %d\n", i, Occurence[i]);
    }

    return 0;

}