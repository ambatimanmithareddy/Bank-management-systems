#include "header.h"

void view_account(BANK *hptr)
{
	BANK *temp = hptr;
	int no,pin;
	printf("\nenter account number: ");
	scanf("%d",&no);

	printf("enter pin: ");
	scanf("%d",&pin);

	while(temp != NULL)
	{
		if(temp->acc_no == no && temp->pin == pin)
		{
			printf("\nAccountant number :%d",temp->acc_no);
			printf("\nname :%s",temp->address);
			printf("\nphone :%s",temp->phone);
			printf("\nemail:%s",temp->email);
                        printf("\ntype :%s",temp->type);
			printf("\nbalance :%.2f",temp->balance);
			     
			return;
		}
		temp = temp->next;
	}
	printf("\naccount not found");
}

