#include "contact.h"

// select the exact contact if it found more than one similar contact 
int y;
void found_more2(AddressBook *addressbook)
{
    char s[20];
    printf("Enter the complete number or mail id of the contact :");
    scanf("%s",s);
    for(int i=0;i<addressbook->contact_count;i++)
    {
        int got=0;
        if(strcmp(addressbook->contact_details[i].Mobile_number,s)==0)
        {
            got=1;
            y=i;
            delete(addressbook);
            break;
        }
        else if(strcmp(addressbook->contact_details[i].Mail_ID,s)==0)
        {
            got=1;
            y=i;
            delete(addressbook);
            break;
        }
    }
}

// Delete a contact in the addressbook
void delete(AddressBook *addressbook)
{
    int extern  y;
    printf("%d",y);
    int option;
    // seeking conformation to delete a contact
    printf("Do you definetely want to delete the contact?\n1.Yes\n2.No\n");
    scanf("%d",&option);
    switch(option)
    {
        case 1:// Update the remaining contacts
        {
            for(int j=y;j<addressbook->contact_count;j++)
            {
                addressbook->contact_details[j]=addressbook->contact_details[j+1];
            }
            addressbook->contact_count--;
            printf("The contact is successfully deleted.\n");
            break;
        }
        case 2:
        {
            break;
        }
        default :
        {
            printf("Invalid option!,try again");
            delete_contact(addressbook);
            break;
        }
    }
    return;
}

// checking whether user wants to delete another contact
void delete_another(AddressBook *addressbook)
{
    printf("Do you want to delete another contact\n1.Yes\n2.No\n");
    int option;
    scanf("%d",&option);
    switch (option)
    {
        case 1:
        {
            delete_contact(addressbook);
            break;
        }
        case 2:
        {
            return;
        }
        default:
        {
            printf("Invalid option!,Try again..");
            delete_another(addressbook);
            break;
        }
    }  
}