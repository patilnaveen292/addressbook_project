#include<stdio.h>
#include "all_function.h"

void delete_contact(struct addressbook *addressbook)
{
	/* Define the logic for deletecontact */

    printf("\nEnter the name / phone no. / email id you want to delete :\n");

    // search the contact to delete
    int ret = search_contact(addressbook);
    if(ret == 0)
    {
        return;     // searched contact is not found
    }
    
    else
    {
        // searched contact found. If multiple matches found delete by user entered index
        int index;
        printf("Enter the contact index you want to delete: \n");
        scanf("%d", &index);


        // shift the contact you want to delete to the last
         for(int i = index; i < addressbook->contact_count - 1; i++)
         {
            addressbook->arr[i] = addressbook->arr[i + 1];
         }
        // decrement the contactcount of addressbook
         addressbook->contact_count = addressbook->contact_count - 1;
         printf("Contact deleted\n");
    }
     
}