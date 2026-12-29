#include "header.h"
void update(ACC *ptr)
{
    unsigned long long n;
    int pin, choice;
    printf("\t\tEnter account number: ");
    scanf("%llu", &n);
    while(ptr != NULL)
    {
        if(ptr->acc_no == n)
        {
            printf("\t\tEnter PIN: ");
            scanf("%d", &pin);

            if(ptr->pin != pin)
            {
                printf("\t\tIncorrect PIN!\n");
                return;
            }

            while(1)
            {
                printf("\t\tUPDATE ACCOUNT MENU\n");
                printf("\t\t1. Update Name\n");
                printf("\t\t2. Update Address\n");
                printf("\t\t3. Update Phone\n");
                printf("\t\t4. Update Email\n");
                printf("\t\t5. Update DOB\n");
                printf("\t\t6. Update Account Type\n");
                printf("\t\t0. Back\n");

                printf("\t\tEnter choice: ");
                scanf("%d", &choice);

                switch(choice)
                {
                    case 1:
                        printf("\t\tEnter new name: ");
                        scanf(" %[^\n]", ptr->name);
                        break;

                    case 2:
                        printf("\t\tEnter new address: ");
                        scanf(" %[^\n]", ptr->address);
                        break;

                    case 3:
                        printf("\t\tEnter new phone: ");
                        scanf("%s", ptr->phone);
                        break;

                    case 4:
                        printf("\t\tEnter new email: ");
                        scanf("%s", ptr->email);
                        break;

                    case 5:
                        printf("\t\tEnter new DOB: ");
                        scanf("%s", ptr->dob);
                        break;

                    case 6:
                        printf("\t\tEnter Savings or Current: ");
                        scanf("%s", ptr->type);
                        break;

                    case 0:
                        return;

                    default:
                        printf("\t\tInvalid choice!\n");
                }

                if(choice >= 1 && choice <= 6)
                    printf("\t\tDetails updated successfully!\n");
            }
        }

        ptr = ptr->next;
    }

    printf("\t\tAccount not found!\n");
}

