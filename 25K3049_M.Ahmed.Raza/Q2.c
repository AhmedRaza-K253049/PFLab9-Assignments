#include <stdio.h>
void updateAccount(int *arr, int accNum, int choice){
    int withdraw, diposit;
    switch(choice){
        case(1):
            printf("Enter money to withdraw: ");
            scanf("%d", &withdraw);
            if(arr[accNum] < withdraw){
                printf("Not Enough Money");
            }else{
                arr[accNum] -= withdraw;
                printf("Withdraw Complete !");
            }
            break;
        case(2):
            printf("Enter money to diposit: ");
            scanf("%d", &diposit);
            arr[accNum] += diposit;
            printf("Balance Updated !");
            break;
    }
}

int main(){
    int accountArray[5] = {5000, 0, 2000, 3000, 0}; 
    int choice, accNum;
    printf("Would you like to Withdraw or Diposit ? Enter 1 and 2 for each respectively: ");
    scanf("%d", &choice);
    printf("\nEnter you bank account number: ");
    scanf("%d", &accNum);
    updateAccount(accountArray, accNum - 1, choice);
    printf("\n%d", accountArray[accNum -1]);
}