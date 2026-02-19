
#include "phonebook.h"
int main () {
	HEAD= file_checking(HEAD);
	int n;
	printf("=====WELLCOME TO PHONE BOOK========\n");
	printf("enter the you want\n");
	while(1) {
		printf("select the data\n1.add begining\n2.Display Contacts\n3.add last\n4.add at mididle\n");
		printf("5.enter the data \n6 exit:-\n7.delete contact\n8.search contact\n9.phonebook\n");
		while(1) {
			printf("select number :-");
			scanf("%d",&n);
			switch(n) {
			case 1:
				HEAD= addbegin(HEAD);
				break;
			case 2:
				print(HEAD);
				break;

			case 3:
				HEAD= addlast(HEAD);
				break;
			case 4:
				HEAD=addmiddle(HEAD);
				break;
			case 5:
				HEAD= data(HEAD);
				break;
			case 6:
				sort_ascending(HEAD);
				print(HEAD);
				free_list(HEAD);
				exit(0);
			case 7:
				HEAD=deletee(HEAD);
				break;
			case 8:
				searching(HEAD);
				break;
			case 9:
				phonebooks();
				break;
			default :
				printf("\ninvalid!!!!!!\n");
			}
		}
	}
}
