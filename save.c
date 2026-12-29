#include "header.h"

void save(ACC *ptr)
{
    FILE *fp;
    ACC data;
    TRANS *t;
    int count = 0, total = 0;

    fp = fopen("\t\tcustomersDetails.dat", "wb");

    if(fp == NULL)
    {
        printf("\t\tFile opening failed!\n");
        return;
    }

    ACC *temp = ptr;

    while(temp != NULL)
    {
        count++;
        temp = temp->next;
    }

    fwrite(&count, sizeof(int), 1, fp);

    temp = ptr;

    while(temp != NULL)
    {
        data = *temp;

        data.next = NULL;
        data.history = NULL;

        fwrite(&data, sizeof(ACC), 1, fp);

        t = temp->history;
        total = 0;

        while(t != NULL)
        {
            total++;
            t = t->next;
        }

        fwrite(&total, sizeof(int), 1, fp);

        t = temp->history;

        while(t != NULL)
        {
            TRANS transaction = *t;
            transaction.next = NULL;

            fwrite(&transaction, sizeof(TRANS), 1, fp);

            t = t->next;
        }

        temp = temp->next;
    }

    fclose(fp);

    printf("\t\tAccount details saved successfully!\n");
}

