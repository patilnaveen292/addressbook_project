#ifndef all_function
#define all_function

#include<stdlib.h>

struct contact
{
    char name[100];
    char mob[50];
    char email[100];
};
struct addressbook
{
    struct contact arr[100];
    int contact_count;
};

void save_contact(struct addressbook* addressbook);
void add_contact(struct addressbook* addressbook);
void print_contact(struct addressbook* addressbook);
void load_contacts(struct addressbook* addressbook);
int is_valid_name(char* name_str);
int is_valid_mob(char* mob_str);
int is_valid_email(char* email_str);
void sort_contacts(struct addressbook* addressbook);
int search_contact(struct addressbook* addressbook);
void delete_contact(struct addressbook* addressbook);
void search_contact_name(struct addressbook* addressbook,int* j,int* found);
void search_contact_mob(struct addressbook* addressbook,int* j,int* found);
void search_contact_email(struct addressbook* addressbook,int* j,int* found);
void update_contact(struct addressbook* addressbook);
void edit_name(struct addressbook* addressbook,int index);
void edit_mob(struct addressbook* addressbook,int index);
void edit_email(struct addressbook* addressbook,int index);
void edit_contact_name(struct addressbook* addressbook,int* j);
void edit_contact_mob(struct addressbook* addressbook,int* j);
void edit_contact_email(struct addressbook* addressbook,int* j);
//void delete(arr,&s,s);

#endif