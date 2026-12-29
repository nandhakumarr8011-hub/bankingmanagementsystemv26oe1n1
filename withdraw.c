#include "header.h"
#include <time.h>

void withdraw(ACC *ptr)
{
    unsigned long long n;
    int pin;
    double amount;
    TRANS *temp;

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

            printf("\t\tEnter withdrawal amount: ");
            scanf("%lf", &amount);

            if(amount <= 0)
            {
                printf("\t\tInvalid amount!\n");
                return;
            }

            if(amount > ptr->balance)
            {
                printf("\t\tInsufficient balance!\n");
                return;
            }

            ptr->balance = ptr->balance - amount;

            temp = (TRANS *)malloc(sizeof(TRANS));

            if(temp == NULL)
            {
                printf("\t\tTransaction memory allocation failed!\n");
                return;
            }

            temp->id = 1;

            TRANS *t = ptr->history;

            while(t != NULL)
            {
                temp->id++;
                t = t->next;
            }

            strcpy(temp->type, "Withdrawal");
            temp->amount = amount;
            temp->balance = ptr->balance;

            time_t now = time(NULL);
            strftime(temp->date, sizeof(temp->date),
                     "%d/%m/%Y %H:%M:%S", localtime(&now));

            temp->next = ptr->history;
            ptr->history = temp;

            printf("\t\tWithdrawal successful!\n");
            printf("\t\tRemaining Balance: %.2lf\n", ptr->balance);

            return;
        }

        ptr = ptr->next;
    }

    printf("\t\tAccount not found!\n");
}

