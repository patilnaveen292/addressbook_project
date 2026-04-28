#include<stdio.h>
#include<string.h>
#include "all_function.h"

void add_contact(struct addressbook* addressbook)
{  
    /* Define the logic for add_contact */
    getchar();
    int name_flag=1;
    do
    {
    printf("Enter the name :");     //enter the name of contact which is oing to be added
    scanf(" %[^\n]",addressbook->arr[addressbook->contact_count].name);

        if(is_valid_name(addressbook->arr[addressbook->contact_count].name))    //check the validation for the name
        {
            name_flag=0;
        }
        else
        {
            //if name is invalid
            printf("Invalid name !!\n");
            name_flag=1;
            getchar();
        }

    }while(name_flag);
    
    getchar();
    
    int mob_flag=0;
    do
    {

    printf("Enter the mob number :");
    scanf("%[^\n]",addressbook->arr[addressbook->contact_count].mob);
    //collect the user give mob

        if(is_valid_mob(addressbook->arr[addressbook->contact_count].mob))  //do the validation for the mob number
        {
            mob_flag=0;
        }
        else
        {
            printf("Invalid mobile number !!\n");
            mob_flag=1;
            getchar();
        }

    }while(mob_flag);
    
    getchar();

    int mail_flag=1;
    do
    {
      
        printf("Enter the email id :");
        scanf("%[^\n]",addressbook->arr[addressbook->contact_count].email); //input from the user

        if(is_valid_email(addressbook->arr[addressbook->contact_count].email))  //check the validation
        {
            mail_flag=0;
        }
        else
        printf("Invalid email id !!\n");
        getchar();

    }while(mail_flag);

}
void sort_contacts(struct addressbook* addressbook) 
{
     int sortChoice;
        //display the option for choosing the sorting for the user   
        printf("\nContacts Menu:\n");
        printf("1. Sort by Name\n");
        printf("2. Sort by Phone\n");
        printf("3. Sort by Email\n");
        printf("4. Normal Order\n"); 
            
        printf("Enter your sort choice: ");
        scanf("%d", &sortChoice);

            // Sort contacts based on the chosen criteria
     int n = addressbook->contact_count;
     struct contact temp;

     // printing contact details by normal method
    if (sortChoice== 4) 
    {
        printf("%-30s %-15s %-30s\n",  "Name", "Phone", "Email");

        for (int i = 0; i < n; i++) 
        {
           printf("%-30s %-15s %-30s\n", addressbook->arr[i].name, addressbook->arr[i].mob, addressbook->arr[i].email);

        }
        return;
    }

    // sorting contact details by name /by phone no/ by email using bubble sort method
    for (int i = 0; i < n - 1; i++) 
    {
        for (int j = 0; j < n - i - 1; j++) 
        {
            int cmp = 0;
            
            if (sortChoice == 1)
            {
                cmp = strcmp(addressbook->arr[j].name, addressbook->arr[j + 1].name);  
                 //using strcmp function comparision of the current and next element
            }
           
            else if (sortChoice == 2)
            {
                cmp = strcmp(addressbook->arr[j].mob, addressbook->arr[j + 1].mob);
            }
          
            else if (sortChoice == 3)
            {
                cmp = strcmp(addressbook->arr[j].email, addressbook->arr[j + 1].email);
            }
            
         // swap 
            if (cmp > 0) 
            {
                temp = addressbook->arr[j];
                addressbook->arr[j] = addressbook->arr[j + 1];
                addressbook->arr[j + 1] = temp;
            }
        }
    }

    printf("%-30s %-15s %-30s\n", "Name", "Phone", "Email");

    for (int i = 0; i < n; i++) 
    {
        printf("%-30s %-15s %-30s\n", addressbook->arr[i].name, addressbook->arr[i].mob, addressbook->arr[i].email);

    }
}


int is_valid_name(char* name_str)
{
    //validating the name given by user
    int char_count=0;
    while(*name_str != '\0')    //logic for validation
    {
        if(*name_str >= 'a' && *name_str <='z')
        {
            char_count++;
        }
        name_str++;
    }
    if(char_count >= 3)
    {
        return 1;   
    }
    else
    return 0;
}
int is_valid_mob(char* mob_str)
{
    int len=0;
    int count=0;
    int repeat=0;

        while(*mob_str != '\0') //logic for the mobile number validation
        {
            if(*mob_str >='0' && *mob_str <='9')
            {
                if(*mob_str==*(mob_str+1))
                {
                    repeat++;
                }
                count++;
            }
            len++;

            mob_str ++;
        }
        if(len==10 && count==10 && repeat<6)
        {
            return 1;
        }
        else
        {
            return 0;
        }
}
int is_valid_email(char* email_str)
{
    int len = strlen(email_str);
    int check_at=0;
    int check_dot=0;
    int flag=0;
    int flag1=0;

    //logic for email validation
    if((*email_str >= 'a' && *email_str <='z') || (*email_str >= '0' && *email_str <='9'))
    {
        email_str++;

        while(*email_str != '\0')
        {
            if((*email_str >= 'a' && *email_str <= 'z') || (*email_str >= '0' && *email_str<= '9'))
            {
                    email_str++;
                    continue;
            }
            if((*email_str >= 'A' && *email_str<='Z'))
            {
                break;
            }
            if(*email_str =='@')
            {
                check_at++;
                if(*(email_str+1) >= 'a' && *(email_str+1) <= 'z')
                {
                    flag1++;
                    email_str++;
                    continue;
                }
    
            }
            if(*email_str=='.')
            {
                if(*(email_str+1)=='c' && *(email_str+2)=='o' && *(email_str+3)=='m')
                {
                    flag=1;
                }
                check_dot++;
            }
            email_str++;
        }

        if(check_at == 1 && check_dot ==1 && flag==1 && flag1!=0)
        {
            return 1;
        }
        else
        return 0;
    }
    else
    return 0;


}