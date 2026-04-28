#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#include "all_function.h"

void update_contact(struct addressbook *addressbook)
{
    printf("\nEnter the name / phone no. / email id you want to search :\n");

    // search contact to edit
    int ret = search_contact(addressbook);
    if(ret == 0)
    {
        return;   // searched contact not found
    }
    
    else
    {
      // searhced contact found. if multiple matches found then edit by accessing contact index
        int index;
        printf("Enter the contact index you want to edit: ");
        scanf("%d", &index);

        printf("Edit Menu \n");
        printf("1. Edit name\n");
        printf("2. Edit phone\n");
        printf("3. Edit email\n");

        int choice;
        printf("Please enter what you want to edit: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
            {
                int name_flag=0;
                do{
                    char name[20];
                    printf("Enter new name: ");
                    scanf(" %[^\n]", name);
    
                // check if user entered name is valid or not
                    int ret_n = is_valid_name(name);
                    if(ret_n == 0)
                    {
                        printf("Invalid name\n");
                        name_flag=1;
                    }
                    else
                    {
                    strcpy(addressbook->arr[index].name, name); // edit the name and store it in addressbook
                    printf("Contact Edited.\n");
                    }
                }while(name_flag);

                break;
                
            }
            case 2:
            {
                int mob_flag=0;
                do{
                char phone[20];
                printf("Enter new phone no.: ");
                scanf(" %[^\n]", phone);

                // check if user entered phone is valid or not
                int ret_p = is_valid_mob(phone);
                if(ret_p == 0)
                { 
                    printf("Invalid phone no.\n");
                    mob_flag++;
                }
                else
                {
                strcpy(addressbook->arr[index].mob, phone);    // edit the phone no. and store it in addressbook
                printf("Contact Edited.\n");
                }
                }while(mob_flag);
                break;
            }

            case 3:
            {
                int email_flag=0;
                do{
                char email[20];
                printf("Enter new email: ");
                scanf(" %[^\n]", email);

                // check if user entered email is valid or not
                int ret_e = is_valid_email(email);
                if(ret_e == 0)
                {
                    printf("Invalid email id\n");
                    email_flag++;
                }
                strcpy(addressbook->arr[index].email, email);  // edit the email and store it in addressbook
                printf("Contact Edited.\n");
                }while(email_flag);
                break;
            }
            default:
            {
                printf("Invalid choice\n");
            }
        }
 
        // print edited contact
        printf("\nEdited Contact:\n");

        printf("%-10s %-30s %-15s %-30s\n", "Index", "Name", "Phone", "Email");

        printf("%-10d %-30s %-15s %-30s\n", index, addressbook->arr[index].name, addressbook->arr[index].mob, addressbook->arr[index].email);
    
    }
}