#include "header.h"

void update_account(BANK *hptr)
{
	BANK *temp = hptr;
	int no,pin,op;
	printf("\nenter account number: ");
	scanf("%d",&no);

	printf("enter pin: ");
	scanf("%d", &pin);

	while(temp != NULL)
	{
		if(temp->acc_no == no && temp->pin == pin)
		{
			printf("\n1.update name");
			printf("\n2.update address");
			printf("\n3. update phone");
			printf("\n4. update email");

			printf("\n enter choice: ");
			scanf("%d",&op);

			switch(op)
			{
				case 1:
					printf(" enter new name: ");
					scanf("%29[^\n]",temp->name);
					break;
				case 2: 
					printf(" enter new address: ");
					scanf("%49[^\n]",temp->address);
					break;
				case 3: 
					printf(" enter new phone: ");
					scanf("%14s",temp->phone);
					break;
				case 4: 
					printf(" enter new email: ");
					scanf("%29s",temp->email);
					break;
				default :
					printf("invalid choice");
					return;
				}
			printf("\ndetails updated successfully");
			return;
		}
		temp = temp->next;
	}
	printf("\naccount not found");
}
				 


