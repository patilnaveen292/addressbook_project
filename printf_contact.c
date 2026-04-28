#include<stdio.h>
#include "all_function.h"

void print_contact(struct addressbook* addressbook)
{
    /* Define the logic for print_contact */
    printf("\n");
printf("============================================================================\n");
printf("                                  CONTACT LIST                            \n");
printf("============================================================================\n");

printf("+----------------------+--------------------------------+-----------------+\n");
printf("| %-20s |      %-25s | %-15s |\n", "Name", "Email-id", "Mobile Number");
printf("+======================+================================+=================+\n");

//print the contact

for(int i = 0; i < addressbook->contact_count; i++)
{
    printf("| %-20.20s | %-30.30s | %-15.15s |\n",
           addressbook->arr[i].name,
           addressbook->arr[i].email,
           addressbook->arr[i].mob);

    printf("+----------------------+--------------------------------+-----------------+\n");
}

printf("\n");
printf("Total Contacts : %d\n", addressbook->contact_count);
printf("=================================================================\n");
}
