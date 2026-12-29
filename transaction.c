
#include "header.h"

void transaction_history(ACC *ptr)
{
    unsigned long long n;
    int pin;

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

            if(ptr->history == NULL)
            {
                printf("\t\tNo transactions available!\n");
                return;
            }

            TRANS *temp = ptr->history;

            printf("\t\tTRANSACTION HISTORY\n");

            while(temp != NULL)
            {
                printf("\t\tTransaction ID : %d\n", temp->id);
                printf("\t\tType           : %s\n", temp->type);
                printf("\t\tAmount         : %.2lf\n", temp->amount);
                printf("\t\tBalance        : %.2lf\n", temp->balance);
                printf("\t\tDate           : %s\n", temp->date);

                printf("\t\t---------------------------\n");

                temp = temp->next;
            }

            return;
        }

        ptr = ptr->next;
    }

    printf("\t\tAccount not found!\n");
}

