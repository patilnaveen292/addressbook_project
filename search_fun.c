#include<stdio.h>
#include<string.h>
#include "all_function.h"

int search_contact(struct addressbook* addressbook)
/* Define the logic for search_contact */
{
    int found=0;
    int j=1;
    while(j)
    {
    int opt1;
    //display the user for what based need to search
    printf("1.Search By Name\n");
    printf("2.Search By Mob Number\n");
    printf("3.Search By Mail Id\n");

    printf("Choose the option for search :");
    scanf("%d",&opt1);

    
    switch(opt1)
    {
        case 1:
            search_contact_name(addressbook,&j,&found); //searching based on the name
            break;
        case 2:
            search_contact_mob(addressbook,&j,&found);  //searching based on the mob
            break;
        case 3:
            search_contact_email(addressbook,&j,&found);    //searching based on the email
            break;

        default:
        printf("Invalid option !!\n");
    }
    }
    if(found!=0)
    {
        return 1;
    }
    else
    {
        return 0;
    }
   
}
void search_contact_name(struct addressbook *addressbook,int *j,int* found)
{
    /* Define the logic for seach_contact_name*/
    char name[50];
    getchar();
    printf("Enter the name you wanted to search :");    //user input for the name what has to be search
    scanf("%[^\n]",name);
    
    int search_flag=0;

    printf("%-20s %-25s %-20s %-15s\n","Index","Name","Phone","Email");
    for(int i = 0; i < addressbook->contact_count; i++)
    {
            if(strstr(addressbook->arr[i].name,name) != NULL)   //logic for searching
            {
                    search_flag++;

                    printf("%-20d %-19s %-20s %-13s\n", i,addressbook->arr[i].name,  addressbook->arr[i].mob,addressbook->arr[i].email);
                    //if found then print the contact information
                    *found = 1;
            }
                
    }
      
    if(search_flag==0)
    {
        printf("Contact not found !!\n");
    }

    printf("Do you want to continue ? (yes-1 | no-0)");
    scanf("%d",j);
}
//search based on the mobile number
void search_contact_mob(struct addressbook* addressbook,int* j,int* found)
{
    char mob[12];
    getchar();

    printf("Enter the mobile number you want to seacrh : ");
    scanf("%[^\n]",mob);
    
    int mob_flag=0;

    printf("%-20s %-25s %-20s %-15s\n","Index","Name","Phone","Email");
    for(int j=0;j<addressbook->contact_count;j++)
    {
        if(strstr(addressbook->arr[j].mob,mob)!=NULL)       //logic for search
        {
            printf("%-20d %-19s %-20s %-13s\n", j,addressbook->arr[j].name,  addressbook->arr[j].mob,addressbook->arr[j].email);
            //if found print the contcat information
            mob_flag++;
            *found=1;
        }
        
    }  
    if(mob_flag==0)
    {
        printf("Contact not found !!\n");
    }

    printf("Do you want to continue ? (yes-1 | no-0)");
    scanf("%d",j); 
}

//search by the email
void search_contact_email(struct addressbook* addressbook,int* j,int* found)
{
    char email[50];
    getchar();
    printf("Enter the email you want to search :");
    scanf("%[^\n]",email);

    int email_flag=0;
    
    printf("%-20s %-25s %-20s %-15s\n","Index","Name","Phone","Email");
    for(int i=0;i<addressbook->contact_count;i++)
    {
        if(strstr(addressbook->arr[i].email,email)!=NULL)
        {
            printf("%-20d %-19s %-20s %-13s\n", i,addressbook->arr[i].name,  addressbook->arr[i].mob,addressbook->arr[i].email);
            //if found print the contact information
            email_flag++;
            *found=1;
        }
    }
    if(email_flag==0)
    {
        printf("Contact not found !!\n");
    }

    printf("Do you want to continue ? (yes-1 | no-0)");
    scanf("%d",j); 
}
