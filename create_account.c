#include "header.h"

void create_account(BANK **hptr)

	BANK *temp;
	char ch;
	 
	static int acc=1001;

	while(1)
	{
		temp=malloc(sizeof(BANK);

                 if(temp == NULL)
		 {
		printf("memory allocation failed\n');
		returm;
		}
		        
		temp->acc_no = acc++;
                
		printf("\n enter customer name: ");
		scanf(" %29[^\n]",temp->name);

		printf("\n enter address: ");
		scanf(" %49[^\n]",temp->address);

		printf("\n enter phone number: ");
		scanf(" %14s",temp->phone);

		printf("\n enter pin: ");
		scanf(" %d",&temp->pin);

		printf("\n account type: ");
		scanf("%14s",temp->type);

		printf("enter initial balance:");
		scanf("%f"&temp->balance);

		if(temp->balance < 2000)
		{
			printf("minimum balance is 2000\n");
			free(temp);
			return;
		}
		temp->next = *hptr;
		*hptr = temp;
		printf("\n account created successfully");
		printf("\n Do you want add another account (y/n)?");
		scanf("%c",&ch);

		if(ch=='n' || ch == 'N')
			break;
	}
}



