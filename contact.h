#ifndef CONTACT_H
#define CONTACT_H
#include <stdio.h>
#include<ctype.h>
#include<string.h>

// Structures for the Fields
typedef struct Contact_data
{
    char Name[20];
    char Mobile_number[11];
    char Mail_ID[20];
    char *search;

} Contacts;

// Structures foe the Contact deatils
typedef struct AddressBook_Data
{
    // Array of structures for the Fields sturucture
    Contacts contact_details[100];
    // To keep the track no of contact count
    int contact_count;
} AddressBook;

/* Function declarations */

void create_contact(AddressBook *);
void list_contacts(AddressBook *);
void search_contacts(AddressBook *);
void edit_contact(AddressBook *);
void delete_contact(AddressBook *);
void save_contacts(AddressBook *);


void add_name(AddressBook *);
void scan_name(char *);
int name_valid(char *);
void add_number(AddressBook *);
void scan_number(char *);
int number_valid(char *);
void add_mail(AddressBook *);
void scan_mail(char *);
int mail_valid(char *);
void another_contact(AddressBook *);

void search_name(AddressBook *);
void search_number(AddressBook *);
void search_mail(AddressBook *);
void search_another(AddressBook *);

void sort_name(AddressBook *);
void sort_mobile_number(AddressBook *);
void sort_mail_id(AddressBook *);

void edit(AddressBook *);
void found_more1(AddressBook *);
void edit_another(AddressBook *);

void save_contacts(AddressBook *);
void load(AddressBook *);
void load1(AddressBook *);


void delete(AddressBook *);
void found_more2(AddressBook *);
void delete_another(AddressBook *);

void exit_program(AddressBook *);

#endif
// CONTACT_H
// CONTACT_H