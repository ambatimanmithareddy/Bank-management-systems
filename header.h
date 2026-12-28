#ifndef HEADER_H
#define HEADER_H

#include<stdio.h>
#include<stdlib.h>
#include<string.h>
typedef struct bank
{

	int acc_no;
	int pin;
	char name[30];
	char address[50];
	char phone[15];
	char email[30];
	char type[15];
	float balance;

	struct bank *next;
}BANK;
void create_account(BANK **ptr);
void update_account(BANK *ptr);
void delete_account(BANK **ptr);
void view_account(BANK *ptr);
void withdraw(BANK *ptr);
void deposit(BANK *ptr);
void view_all__accounts(BANK *ptr);
#endif
