#include "phonebook.h"
book *HEAD=NULL;
void phonebooks() {
	FILE *file = NULL;
	file=fopen("PHONE_BOOK_DATA_SAVED.TXT", "r");
	if(file == NULL) {
		printf("No file found, starting new phone book.\n");
		return ;
	}
	char str[80];
	while((fgets(str,sizeof(str),file)!=NULL)) {
		str[strcspn(str,"\n")]='\0';
		puts(str);

	}
}
book *file_checking(book *head) {
	FILE *file = NULL;
	file=fopen("PHONE_BOOK_DATA_SAVED.TXT", "r");
	if(file == NULL) {
		printf("No file found, starting new phone book.\n");
		return head;
	}

	int slno;
	char name[30];
	char number[13];

	while(fscanf(file, "%d %29s %12s", &slno, name, number) == 3) {
		book *newnode = (book *)calloc(1, sizeof(book));
		strcpy(newnode->name, name);
		strcpy(newnode->number, number);
		newnode->next = NULL;

		if(head == NULL) {
			head = newnode;
		} else {
			book *temp = head;
			while(temp->next != NULL)
				temp = temp->next;
			temp->next = newnode;
		}
	}

	fclose(file);
	return head;
}
void searching(book * head) {
	char search[100];
	printf("enter the name or number search :");
	scanf("%s",search);
	FILE *file = NULL;
	file=fopen("PHONE_BOOK_DATA_SAVED.TXT", "r");
	if(file == NULL) {
		printf("No file found, starting new phone book.\n");
		return ;
	}
	char str[80];
	while((fgets(str,sizeof(str),file)!=NULL)) {
		char *ptr=   strstr(str,search);
		if(ptr!=NULL) {
			puts(str);
		}
	}
	fclose(file);
}
book *deletee(book *HEAD)
{
	if (HEAD==NULL) {
		printf("PHONE BOOK IS EMPTY!!\n");
		return HEAD;
	}
	printf("enter the which position you delete\n");
	int n,i=1;
	scanf("%d",&n);
	book *temp=HEAD,*prev=NULL;

	if (n==1)
	{
		HEAD=HEAD->next;
		free(temp);
		return HEAD;
	}
	while(temp!=NULL)
	{
		if(i==n)
		{
			prev->next=temp->next;
			free(temp);
			return HEAD;
		}
		i++;
		prev=temp;
		temp=temp->next;
	}
	printf("not found position\n");
	return HEAD;

}
book * data(book *head) {
	book *newnode=(book *)calloc(1,sizeof(book));
	printf("enter the name :");
	scanf("%s",newnode->name);
	printf("enter the number :");
	scanf("%s",newnode->number);
	newnode->next=NULL;
	if(head==NULL) {
		return newnode;
	}
	book *temp=head;
	while(temp->next!=NULL)
	{
		temp= temp->next;
	}
	temp->next=newnode;
	return head;

}
book *addbegin(book *head) {
	book *newnode=(book *)calloc(1,sizeof(book));
	printf("enter the name :");
	scanf("%s",newnode->name);
	printf("enetr the number :");
	scanf("%s",newnode->number);
	if(head== NULL) {
		return newnode;
	}
	newnode->next=head;
	return newnode;
}
void print(book *head) {
	book *temp=head;
	FILE *file=NULL;
	file=fopen("PHONE_BOOK_DATA_SAVED.TXT","w");
	if (file == NULL) {
		printf("File open failed\n");
		return;
	}
	if(head==NULL ) {
		printf("PHONE BOOK IS EMPTY\n");
		fputs("slno    name                phone number\n",file);
		fclose(file);
	}
	else
	{
		int i=1;
		printf("slno    name                phone number\n");
		fputs("slno    name                phone number\n",file);
		while(temp!=NULL)
		{
			printf("%-5d %-20s | %s\n",i,temp->name,temp->number);
			fprintf(file,"%-5d %-20s |%s\n", i, temp->name, temp->number);
			i++;
			temp=temp->next;
		}
	}


	fclose(file);
}
book *addlast(book *head) {
	book *temp=head;
	book *newnode=(book *)calloc(1,sizeof(book));
	printf("enetr the name :");
	scanf("%s",newnode->name);
	printf("enter the number :");
	scanf("%s",newnode->number);
	if(head== NULL)
	{
		return newnode;
	}
	while(temp->next!=NULL)
	{
		temp=temp->next;
	}
	temp->next=newnode;
	return head;
}
void sort_ascending(book *head)
{
	if(head == NULL)
	{
		printf("Phonebook is empty!\n");
		return;
	}

	book *i, *j;
	char tempName[30];
	char tempNumber[13];

	for(i = head; i->next != NULL; i = i->next)
	{
		for(j = i->next; j != NULL; j = j->next)
		{
			// compare names
			if(strcmp(i->name, j->name) > 0)
			{
				strcpy(tempName, i->name);
				strcpy(i->name, j->name);
				strcpy(j->name, tempName);

				strcpy(tempNumber, i->number);
				strcpy(i->number, j->number);
				strcpy(j->number, tempNumber);
			}
		}
	}
}

book *addmiddle(book *head) {
	printf("enetr the position you add:-\n");
	int n,k=1;
	book *newnode=(book *)calloc(1,sizeof(book));
	book *temp=head,*last;
	scanf("%d",&n);
	printf("enetr the name :");
	scanf("%s",newnode->name);
	printf("enter the number :");
	scanf("%s",newnode->number);

	while(k!=n &&temp->next!=NULL ) {
		k++;
		temp=temp->next;
	}
	if(k==1 || head==NULL) {
		newnode->next = head;
		return newnode;
	}
	last=temp->next;
	temp->next=newnode;
	newnode->next=last;
	return head;
}
void free_list(book *head) {
	book *temp;
	while(head) {
		temp =head;
		head =head->next;
		free(temp);
	}
}
