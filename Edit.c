#include "contact.h"

//selet the exact contact if more than one contacts are similar
int x;
void found_more1(AddressBook *addressbook)
{
    int search,got;
    char s[20];
    printf("Enter the complete number or mail id of the contact :");
    scanf("%s",s);
    for(int i=0;i<addressbook->contact_count;i++)
    {
        got=0;
        if(strcmp(addressbook->contact_details[i].Mobile_number,s)==0)
        {
            got=1;
            x=i;
            edit(addressbook);
            break;
        }
        else if(strcmp(addressbook->contact_details[i].Mail_ID,s)==0)
        {
        got=1;
        edit(addressbook);
        break;
        }
    }
}

//Edit a contact in the addressbook
void edit(AddressBook *addressbook)
{
    int option;
    int extern x;
    
    printf("Which detail in the contact you want to change:\n1.Name\n2.Mobile number\n3.Mail id\n4.All\n");
    scanf("%d",&option);
    switch(option)
    {
        case 1:
        {
            char name[20];
            printf("enter the new name\n");
            scan_name(name);
            strcpy(addressbook->contact_details[x].Name,name);
            edit_another(addressbook);
            break;
        }
        case 2:
        {
            char num[11];
            printf("Enter the new mobile number :");
            scan_number(num);
            strcpy(addressbook->contact_details[x].Mobile_number,num);
            edit_another(addressbook);
            break;
        }
        case 3:
        {
            char mail[20];
            printf("Enter the new mail id :");
            scan_mail(mail);
            strcpy(addressbook->contact_details[x].Mail_ID,mail);
            edit_another(addressbook);
            break;
        }
        case 4:
        {
            char name[20];
            printf("enter the new name :");
            scan_name(name);
            strcpy(addressbook->contact_details[x].Name,name);
            char num[11];
            printf("Enter the new mobile number :");
            scan_number(num);
            strcpy(addressbook->contact_details[x].Mobile_number,num);
            char mail[20];
            printf("Enter the new mail id :");
            scan_mail(mail);
            strcpy(addressbook->contact_details[x].Mail_ID,mail);
            edit_another(addressbook);
            break;
        }
        default :
        {
            printf("Invalid option!Try again..");
            edit(addressbook);
            break;
        }
    }

}

// Extending the edit function to edit another contact
void edit_another(AddressBook *addressbook)
{
    printf("Do you want to edit another contact\n1.Yes\n2.No\n");
    int option;
    scanf("%d",&option);
    switch (option)
    {
        case 1:
        {
            printf("Edit Contact menu : \n1.Name \n2.Mobile number\n3.Mail ID\n4.Exit\nEnter the option : ");
            edit_contact(addressbook);
            break;
        }
        case 2:
        {
            return;
        }
        default:
        {
            printf("Invalid option!,Try again..");
            edit_another(addressbook);
            break;
        }
    } 
    return; 
}
