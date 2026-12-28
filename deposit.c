#include "header.h"

void deposit(BANK *hptr)
{
	BANK *temp = hptr;
	int no,pin;
	float amount;
	printf("\nenter account number: ");
	scanf("%d",&no);

	printf("enter pin: ");
	scanf("%d",&pin);

	while(temp != NULL)
	{
		if(temp ->acc_no == no && temp->pin == pin)
		{
			printf("Enter deposit amount: ");
			scanf("%f",&amount);
			if(amount <=0)
			{
				printf("invalid amount");
				return;
			}
			temp->balance = temp->balance =amount;
			printf("\namount deposited successfully");
			printf("\ncurrent balance:%.2f",temp->balance);
			    return;
		}
		temp = temp->next;
	}
	printf("\naccount not found");
}
