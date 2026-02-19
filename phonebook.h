#ifndef PHONEBOOK_H
#define PHONEBOOK_H
#include<stdio.h>
#include<stdlib.h>
#include<string.h>
typedef struct phone {
	int slno;
	char name[30];
	char number[13];
	struct phone *next;
} book;
extern book *HEAD;
void phonebooks();
book *addmiddle(book *head);
book *file_checking(book *head);
void searching(book * head);
book *deletee(book *HEAD);
book * data(book *head) ;
book *addbegin(book *head);
void print(book *head);
book *addlast(book *head);
void sort_ascending(book *head);
void free_list(book *head);
book *file_checking(book *HEAD);
#endif