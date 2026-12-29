
#include "header.h"
int main()
{
    ACC *head = NULL;
    int choice;

    load(&head);

    while(1)
    {
        printf("\n");
        printf("\t\t================================\n");
        printf("    \t\t BANKING MANAGEMENT SYSTEM  \n");
        printf("\t\t================================\n");
        printf("\t\t1. Create New Account\n");
        printf("\t\t2. Update Account Details\n");
        printf("\t\t3. Delete Account\n");
        printf("\t\t4. View Account Details\n");
        printf("\t\t5. Deposit Money\n");
        printf("\t\t6. Withdraw Money\n");
        printf("\t\t7. View All Account Details\n");
        printf("\t\t8. Transaction History\n");
        printf("\t\t9. Save Account Details\n");
        printf("\t\t0. Exit\n");
        printf("\t\t================================\n");
        printf("\t\tEnter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                create(&head);
                break;

            case 2:
                update(head);
                break;

            case 3:
                delete_account(&head);
                break;

            case 4:
                account_details(head);
                break;

            case 5:
                deposit(head);
                break;

            case 6:
                withdraw(head);
                break;

            case 7:
                display_all(head);
                break;

            case 8:
                transaction_history(head);
                break;

            case 9:
                save(head);
                break;

            case 0:
                save(head);
                printf("\t\tThank you for using our banking system!\n");
                exit(0);

            default:
                printf("\t\tInvalid choice!\n");
        }
    }

    return 0;
}

