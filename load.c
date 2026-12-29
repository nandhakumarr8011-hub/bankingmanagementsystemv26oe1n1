
#include "header.h"

void load(ACC **ptr)
{
    FILE *fp;
    ACC data;
    TRANS transaction;

    ACC *temp, *last;
    TRANS *t, *tlast;

    int count, total, i, j;

    fp = fopen("customersDetails.dat", "rb");

    if(fp == NULL)
    {
        return;
    }

    if(fread(&count, sizeof(int), 1, fp) != 1)
    {
        fclose(fp);
        return;
    }

    for(i = 0; i < count; i++)
    {
        if(fread(&data, sizeof(ACC), 1, fp) != 1)
            break;

        temp = (ACC *)malloc(sizeof(ACC));

        if(temp == NULL)
            break;

        *temp = data;

        temp->next = NULL;
        temp->history = NULL;

        if(*ptr == NULL)
        {
            *ptr = temp;
        }
        else
        {
            last = *ptr;

            while(last->next != NULL)
                last = last->next;

            last->next = temp;
        }

        if(fread(&total, sizeof(int), 1, fp) != 1)
            break;

        tlast = NULL;

        for(j = 0; j < total; j++)
        {
            if(fread(&transaction, sizeof(TRANS), 1, fp) != 1)
                break;

            t = (TRANS *)malloc(sizeof(TRANS));

            if(t == NULL)
                break;

            *t = transaction;
            t->next = NULL;

            if(temp->history == NULL)
            {
                temp->history = t;
            }
            else
            {
                tlast->next = t;
            }

            tlast = t;
        }
    }

    fclose(fp);

    printf("\t\tAccount records loaded successfully!\n");
}

