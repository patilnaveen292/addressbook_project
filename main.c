#include<stdio.h>
#include<string.h>
#include "all_function.h"

int main()
{
    struct addressbook addressbook;
    //struct contact arr[100];
    int i=1;
    
    int file_contact_count;
    FILE* fp=fopen("contacts.csv","r");
    
    if(fp!=NULL)
    {
        fseek(fp,0,SEEK_SET);
        fscanf(fp,"%d",&file_contact_count);
        addressbook.contact_count=file_contact_count;

        getc(fp);
        for(int i=0;i<addressbook.contact_count;i++)
        {
            fscanf(fp,"%[^,],%[^,],%[^\n]\n",
            addressbook.arr[i].name,
            addressbook.arr[i].mob,
            addressbook.arr[i].email);

        }
    }
    else
    printf("FILE NOT EXITS !!\n");
    

    

    while(i)
    {

        printf("1.Add contact\n");
        printf("2.Update the contact\n");
        printf("3.Search the contact\n");
        printf("4.Delete the contact\n");
        printf("5.Print the contact details\n");
        printf("6.sort contacts\n");
        printf("7.save changes\n");
       
            int opt;

            printf("Enter the option from manu :");
            scanf("%d",&opt);

                 switch(opt)
                {
                    case 1:
                            add_contact(&addressbook);
                            addressbook.contact_count++;
                        break;
                    case 2:
                            update_contact(&addressbook);
                        break;
                    case 3:
                            search_contact(&addressbook);
                        break;
                    case 4:
                            delete_contact(&addressbook);
                        break;
                    case 5:
                            print_contact(&addressbook);
                        break;
                    case 6:
                            sort_contacts(&addressbook);
                        break;
                    case 7:
                            save_contact(&addressbook);
                        break;
                    default:
                        printf("Please Enter a valid option :\n");

                }
                printf("Do you want to continue main menu ? (1-Yes/0-No) :");
                scanf("%d",&i);
   
    }
    fclose(fp);
}
void save_contact(struct addressbook *addressbook) 
{
   FILE* fptr = fopen("contacts.csv", "w");
   if(fptr == NULL)
   {
        printf("File opening failed\n");
          return;
   }
   // print Total number of contacts to contacts.csv
   fprintf(fptr, "%d\n", addressbook->contact_count);
   
   // print each contact deatils to file (contacts.csv)
   for(int i = 0; i <  addressbook->contact_count; i++)
   {
      fprintf(fptr, "%s, %s, %s\n", addressbook->arr[i].name, addressbook->arr[i].mob, addressbook->arr[i].email );
   }

   fclose(fptr);
   printf("Contact saved!\n");

  
}