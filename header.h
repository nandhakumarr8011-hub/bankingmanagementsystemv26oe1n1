#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct transaction
{
    int id;
    char type[20];
    double amount;
    double balance;
    char date[30];

    struct transaction *next;

} TRANS;

typedef struct account
{
    unsigned long long acc_no;
    int pin;
    char name[50];
    char address[100];
    char phone[15];
    char email[50];
    char type[20];
    char dob[15];
    char opening_date[15];
    double balance;
    TRANS *history;
    struct account *next;
} ACC;

void create(ACC **ptr);
void display_all(ACC *ptr);
void account_details(ACC *ptr);
void update(ACC *ptr);
void delete_account(ACC **ptr);
void deposit(ACC *ptr);
void withdraw(ACC *ptr);
void transaction_history(ACC *ptr);
void save(ACC *ptr);
void load(ACC **ptr);
