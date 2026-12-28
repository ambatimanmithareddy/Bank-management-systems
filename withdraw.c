#include"header.h"

void withdraw(BANK *hptr)
{
	BANK *temp = hptr;
	int no,pin;
	float amount;
	printf("\nenter account number : ");
	scanf("%d",&pin);

	while(temp != NULL)
	{
		if(temp->acc_no == no && temp->pin == pin)
		{
			printf("enter withdrawal amount: ");
			scanf("%f", &amount);

			if(amount <=0)
			{
				printf("invalid amount");
				return;
			}
			if(amount>temp->balance)
			{
				printf("insufficient balance");
				return;
			}
			temp->balance = temp->balance - amount;
			printf("\nwithdrawal successful");
			printf("\nremaining balance:%2.f",temp->balance);
			return;
		}
		printf("\naccount not found");
	}
}
