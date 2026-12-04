#include "contact.h"
//int k;
char s[20];
// Search the contact by name
void search_name(AddressBook *addressbook)
{
        printf("Enter the name:");
        scanf(" %[^\n]",s);
        size_t n=strlen(s);
        int extern found;
        for(int i=0;i<addressbook->contact_count;i++)
        {
            //comparing the contact names upto input size
            if(strncmp(addressbook->contact_details[i].Name,s,n)==0)
            {
                printf("%-5d%-22s%-16s%-22s\n",i+1,
                    addressbook->contact_details[i].Name,
                    addressbook->contact_details[i].Mobile_number,
                    addressbook->contact_details[i].Mail_ID);
                    found++;
            }
            
        }
        if(found==0)
        {
            printf("Contact is not found!,Try again.\n");
            printf("Search Contact menu : \n1.Name \n2.Mobile number\n3.Mail ID\n4. Exit\nEnter the option : "); 
            search_contacts(addressbook);
        }
    return;
}
// Search the contact by mobile number
void search_number(AddressBook *addressbook)
{  
        printf("Enter the mobile number:");
        scanf("%s",s);
        size_t n=strlen(s);
        int extern found;
        found =0;
        for(int i=0;i<addressbook->contact_count;i++)
        {
            //comparing the contact numbers upto input size
            if(strncmp(addressbook->contact_details[i].Mobile_number,s,n)==0)
            {

                printf("%-5d%-16s%-22s%-22s\n",i+1,
                    addressbook->contact_details[i].Name,
                    addressbook->contact_details[i].Mobile_number,
                    addressbook->contact_details[i].Mail_ID);
                    found++;
                
            }
        }
        if(!found)
        {
            printf("Contact is not found!,Try again.\n");
            printf("Search Contact menu : \n1.Name \n2.Mobile number\n3.Mail ID\n4. Exit\nEnter the option : "); /* Providing menu */
            search_contacts(addressbook);
        }
        return;

    
}
 // Search the contact by mail id  
void search_mail(AddressBook *addressbook)
{
        printf("Enter the mail id:");
        scanf("%s",s);
        int extern found;
        size_t n=strlen(s);
        for(int i=0;i<addressbook->contact_count;i++)
        {
            //comparing the contact mail ids upto input size
            if(strncmp(addressbook->contact_details[i].Mail_ID,s,n)==0)
            {
               
                printf("%-5d%-22s%-16s%-22s\n",i+1,
                    addressbook->contact_details[i].Name,
                    addressbook->contact_details[i].Mobile_number,
                    addressbook->contact_details[i].Mail_ID);
                    found++;
            }
            
        }
        if(found==0)
        {
            printf("Contact is not found!,Try again.\n");
            printf("Search Contact menu : \n1.Name \n2.Mobile number\n3.Mail ID\n4. Exit\nEnter the option : "); /* Providing menu */
            search_contacts(addressbook);    
        }
        return;
}
// Extending the search function to search another contact
void search_another(AddressBook *addressbook)
{
    printf("Do you want to search for another contact\n1.Yes\n2.No\n");
    int option;
    scanf("%d",&option);
    switch (option)
    {
        case 1:
        {
            printf("Search Contact menu : \n1.Name \n2.Mobile number\n3.Mail ID\n4. Exit\nEnter the option : "); /* Providing menu */
            search_contacts(addressbook);
            break;
        }
        case 2:
        {
            return;
        }
        default:
        {
            printf("Invalid option!,Try again");
            search_another(addressbook);
            break;
        }
    }
    return;
}




