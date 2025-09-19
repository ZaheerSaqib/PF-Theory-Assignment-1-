#include <stdio.h>
int main(){

    // Declaring and Initilizaing Variables
    int MoneySpentToday, NumofTransactions, TranscationAmount;
    int SpendingLimit = 5000; // daily limit
    int TransactionLimit = 3; // hourly limit
    int flag = 1; // to check if transaction is approved or not
    int Country; // we will use 1 for Pakistan and 2 for UAE
    
    // Taking Inputs
    printf("Enter The Transaction Amount: ");
    scanf("%d", &TranscationAmount);
    
    printf("Enter The Amount Of Money Spent Today Before This Transaction: ");
    scanf("%d", &MoneySpentToday);

    printf("Enter The Number Of Transactions Performed In This Hour: ");
    scanf("%d", &NumofTransactions);

    printf("Enter The Country [1 = Pakistan, 2 = UAE]: ");
    scanf("%d", &Country);

    // Checking Conditions

    if (MoneySpentToday + TranscationAmount > SpendingLimit){ // Checking if Daily Spending limit is exceeded or not
        printf("Transaction Declined: Spending Limit Exceeded\n");
        flag = 0;
    }
    if(Country != 1 && Country != 2){ // Checking if country is supported or not
        printf("Transaction Declined: Country Not Supported\n");
        flag = 0;
    }
    if(NumofTransactions > TransactionLimit){ // Checking if Hourly Transaction limit is exceeded or not
        printf("Transaction Declined: Transaction Limit Exceeded\n");
        flag = 0;
    }
    if(flag == 1){ // Flag is not 0 when all conditions are satisfied
    	printf("=====================\n");
        printf("\"Transaction Approved\"\n");
        printf("=====================\n");
    }
    
    return 0;

}