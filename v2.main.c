#include"header.h"

int main()
{
	BANK *hptr = 0;
	char ch;
	
	while(1)
	{
	     printf("\n");
     printf("***********************************************************\n");
         printf("BANK  MANAGEMENT SYSTEM\n");
     printf("***********************************************************\n");
             printf("[C] CREATE ACCOUNT\n");
	     printf("[U] UPDATE ACCOUNT\n");
	     printf("[D] DELETE ACCOUNT\n");
	     printf("[V] VIEW ACCOUNT\n");
	     printf("[P] DEPOSIT\n");
	     printf("[W] WITHDRAW\n");
	     printf("[A] VIEW ALL\n");
	     printf("[E] EXIT");
	     printf("\nEnter your choice: ");
	     printf("\nEnter your choice: ");
            scanf(" %c",&ch);
       switch(ch){
           case 'C':
           case  'c':
                create_account(&hptr);
                break;
           case 'U' :
	   case 'u' :
                update_account(hptr);
                break;
           case 'D' :
	   case 'd' :
                delete_account(&hptr);
                break;
           case 'V' :
	   case 'v' :
                view_account(hptr);
                break;
	   case 'P' :
	   case 'p' :
		deposit(hptr);
		break;
	   case  'W' :
	   case  'w' :
		withdraw(hptr);
		break;
	   case 'A':
	   case 'a':
		view_all_accounts(hptr);
		break;
            default :
		printf("invalid choice\n");
	return 0;
       }
    }
      
 }

