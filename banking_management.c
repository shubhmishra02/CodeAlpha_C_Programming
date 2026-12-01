
#include <stdio.h>

int main()
{
    int choice;
    char name[50];
    int account;
    float balance = 0, amount;

    printf("===== BANKING MANAGEMENT SYSTEM =====\n");

    printf("Enter Account Holder Name: ");
    scanf(" %49[^\n]", name);

    printf("Enter Account Number: ");
    scanf("%d", &account);

    printf("\nAccount Created Successfully!\n");

    do
    {
        printf("\n===== BANK MENU =====\n");
        printf("1. Deposit Money\n");
        printf("2. Withdraw Money\n");
        printf("3. Check Balance\n");
        printf("4. Display Account Details\n");
        printf("5. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                printf("Enter amount to deposit: ");
                scanf("%f", &amount);

                if(amount > 0)
                {
                    balance += amount;
                    printf("Money Deposited Successfully!\n");
                }
                else
                {
                    printf("Invalid Amount!\n");
                }
                break;

            case 2:
                printf("Enter amount to withdraw: ");
                scanf("%f", &amount);

                if(amount > 0 && amount <= balance)
                {
                    balance -= amount;
                    printf("Money Withdrawn Successfully!\n");
                }
                else
                {
                    printf("Insufficient Balance or Invalid Amount!\n");
                }
                break;

            case 3:
                printf("Current Balance = %.2f\n", balance);
                break;

            case 4:
                printf("\nAccount Holder: %s\n", name);
                printf("Account Number: %d\n", account);
                printf("Balance: %.2f\n", balance);
                break;

            case 5:
                printf("Thank You for Using Banking System!\n");
                break;

            default:
                printf("Invalid Choice!\n");
        }

    } while(choice != 5);

    return 0;
}
