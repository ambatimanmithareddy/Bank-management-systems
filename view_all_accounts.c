#include "header.h"

void view_all_accounts(BANK *hptr)
{
	BANK *temp = hptr;

	if(hptr == NULL)
	{
		printf("\n no records found");
		return;
	}

	while(temp != NULL)
	{
		printf("\nAccount Number:%d",temp->acc_no);
        	printf("\nname:%s",temp->name);
		printf("\nphone:%s",temp->phone);
		printf("\nEmail:%s",temp->email);
		printf("\nAccount type:%s",temp->type);
		printf("\nBalance:%.2f",temp->balance);
		printf("\n-------------------------------");

		temp=temp->next;
	}
}
						
						
