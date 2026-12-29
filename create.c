
#include "header.h"
#include <time.h>
void create(ACC **ptr)
{
    ACC *temp, *last;

    temp = (ACC *)malloc(sizeof(ACC));

    if(temp == NULL)
    {
        printf("\t\tMemory allocation failed!\n");
        return;
    }

    printf("\t\tEnter customer name: ");
    scanf("\t\t %[^\n]", temp->name);
    printf("\t\tEnter address: ");
    scanf(" %[^\n]", temp->address);
    printf("\t\tEnter phone number: ");
    scanf("%s", temp->phone);
    printf("\t\tEnter email: ");
    scanf("%s", temp->email);
    printf("\t\tEnter account type (Savings/Current): ");
    scanf("%s", temp->type);
    printf("\t\tEnter date of birth (DD/MM/YYYY): ");
    scanf("%s", temp->dob);
    printf("\t\tEnter 4-digit PIN: ");
    scanf("%d", &temp->pin);
    printf("\t\tEnter initial deposit (Minimum 2000): ");
    scanf("%lf", &temp->balance);
    time_t now = time(NULL);

    strftime(temp->opening_date, sizeof(temp->opening_date),
         "%d/%m/%Y", localtime(&now));
    printf("\t\topening date stored: %s\n",temp->opening_date);
    if(temp->balance < 2000)
    {
        printf("\t\tMinimum balance should be 2000!\n");
        free(temp);
        return;
    }

    temp->acc_no = 1000000000000001ULL;

    temp->history = NULL;
    temp->next = NULL;

    if(*ptr == NULL)
    {
        *ptr = temp;
    }
    else
    {
        last = *ptr;

        while(last->next != NULL)
        {
            last = last->next;
        }

        temp->acc_no = last->acc_no + 1;

        last->next = temp;
    }

    printf("\t\t\nAccount created successfully!\n");
    printf("\t\tAccount Number: %llu\n", temp->acc_no);
    printf("\t\tYour PIN: %d\n", temp->pin);
    printf("\t\tBalance: %.2lf\n", temp->balance);
}

