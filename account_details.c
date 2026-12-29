
#include "header.h"
void account_details(ACC *ptr)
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

            if(ptr->pin == pin)
            {
                printf("\t\tAccount Details\n");
                printf("\t\tAccount Number : %llu\n", ptr->acc_no);
                printf("\t\tName           : %s\n", ptr->name);
                printf("\t\tAddress        : %s\n", ptr->address);
                printf("\t\tPhone          : %s\n", ptr->phone);
                printf("\t\tEmail          : %s\n", ptr->email);
                printf("\t\tAccount Type   : %s\n", ptr->type);
                printf("\t\tDOB            : %s\n", ptr->dob);
                printf("\t\tOpening Date   : %s\n", ptr->opening_date);
                printf("\t\tBalance        : %.2lf\n", ptr->balance);
            }
            else
            {
                printf("\t\tIncorrect PIN!\n");
            }

            return;
        }

        ptr = ptr->next;
    }

    printf("\t\tAccount not found!\n");
}

