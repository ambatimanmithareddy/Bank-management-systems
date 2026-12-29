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
		scanf(" %s",temp->name);

		printf("\n enter address: ");
		scanf(" %s",temp->address);

		printf("\n enter phone number: ");
		scanf(" %d",&temp->phone);

		printf("\n enter pin: ");
		scanf(" %d",&temp->pin);

		printf("\n account type: ");
		scanf("%s",temp->type);

		printf("enter initial balance:");
		scanf("%f",&temp->balance);

		if(temp->balance < 2000)
		{
			printf("minimum balance is 2000\n");
			free(temp);
			return;
		}
		temp->next = *hptr;
		*hptr = temp;
		printf(" account created successfully\n");
		printf("\n Do you want add another account (y/n)?");
		scanf("%c",&ch);

		if(ch=='n' || ch == 'N')
			break;
	}
}



