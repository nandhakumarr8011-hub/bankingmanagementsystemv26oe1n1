
#include "header.h"

void display_all(ACC *ptr)
{
    ACC *temp;

    if(ptr == NULL)
    {
        printf("\t\tNo account records available!\n");
        return;
    }

    temp = ptr;

    printf("\n");
    printf("\t\t========== ALL ACCOUNT DETAILS ==========\n");

    while(temp != NULL)
    {
        printf("\t\tAccount Number : %llu\n", temp->acc_no);
        printf("\t\tCustomer Name  : %s\n", temp->name);
        printf("\t\tAccount Type   : %s\n", temp->type);
        printf("\t\tPhone Number   : %s\n", temp->phone);
        printf("\t\tEmail          : %s\n", temp->email);
        printf("\t\tBalance        : %.2lf\n", temp->balance);

        printf("\t\t-----------------------------------------\n");

        temp = temp->next;
    }
}

