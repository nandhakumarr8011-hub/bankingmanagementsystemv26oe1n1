
#include "header.h"

void delete_account(ACC **ptr)
{
    ACC *temp, *prev;

    unsigned long long n;
    int pin;
    char ch;

    printf("\t\tEnter account number: ");
    scanf("%llu", &n);

    temp = *ptr;
    prev = NULL;

    while(temp != NULL)
    {
        if(temp->acc_no == n)
        {
            printf("\t\tEnter PIN: ");
            scanf("%d", &pin);

            if(temp->pin != pin)
            {
                printf("\t\tIncorrect PIN!\n");
                return;
            }

            printf("\t\t\nName: %s\n", temp->name);
            printf("\t\tBalance: %.2lf\n", temp->balance);

            printf("\t\tConfirm deletion (Y/N): ");
            scanf(" %c", &ch);

            if(ch == 'Y' || ch == 'y')
            {
                if(prev == NULL)
                    *ptr = temp->next;
                else
                    prev->next = temp->next;

                TRANS *t = temp->history;

                while(t != NULL)
                {
                    TRANS *next = t->next;
                    free(t);
                    t = next;
                }

                free(temp);

                printf("\t\tAccount deleted successfully!\n");
            }
            else
            {
                printf("\t\tDeletion cancelled!\n");
            }

            return;
        }

        prev = temp;
        temp = temp->next;
    }

    printf("\t\tAccount not found!\n");
}

