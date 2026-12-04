#include "contact.h"

// 1. Adding a Contact
void create_contact(AddressBook *addressbook)
{
    add_name(addressbook); // Validating and Adding Name
    printf("Name saved, proceed to the mobile number.\n");
    add_number(addressbook); // Validating and Adding Mobile Number
    printf("Mobile number saved,proceed to the mail id.\n");
    add_mail(addressbook); // Validating and Adding Mail ID
    printf("The mail id is saved,and the contact is successfully saved.\n");
    addressbook->contact_count++; // Updating the Contact Count
    another_contact(addressbook);
    return ;
}
// 3. Listing all of the Contacts
void list_contacts(AddressBook *addressbook)
{
    if(addressbook->contact_count == 0)
    {
        printf("No contacts found\n"); // default prompt if no contacts are exist
        return;
    }
    int sort;
    // Giving Menu to Sort the Contacts
    printf("Sort by\n1.Name\n2.Mobile Number\n3.Email Id\n");// Sorting is done based on the Option choosen
    scanf("%d",&sort);
    switch(sort) 
    {
        case 1:
        {
            sort_name(addressbook);
            printf("S.No Name                  Mobile Number   Email Id              \n");
            for(int i = 0; i < addressbook->contact_count; i++)
            {
                printf("%-5d%-22s%-16s%-22s\n",
                i + 1,
                addressbook->contact_details[i].Name,
                addressbook->contact_details[i].Mobile_number,
                addressbook->contact_details[i].Mail_ID);
            }
            break;
        }

        case 2:
        {
            sort_mobile_number(addressbook);
            printf("S.No Mobile Number   Name                  Email Id              \n");
            for(int i = 0; i < addressbook->contact_count; i++)
            {
                printf("%-5d%-16s%-22s%-22s\n",
                i + 1,
                addressbook->contact_details[i].Mobile_number,
                addressbook->contact_details[i].Name,
                addressbook->contact_details[i].Mail_ID);
            }
            break;
        }

        case 3:
        {
            sort_mail_id(addressbook);
            printf("S.No Email Id              Name                  Mobile Number   \n");
            for(int i = 0; i < addressbook->contact_count; i++)
            {
                printf("%-5d%-22s%-22s%-16s\n",
                i + 1,
                addressbook->contact_details[i].Mail_ID,
                addressbook->contact_details[i].Name,
                addressbook->contact_details[i].Mobile_number);
            }
            break;
        }

        default :
        {
            printf("Invalid option!,Try again..\n");
            void list_contacts(AddressBook *addressbook);
            break;
        }
    }
    return;
}
// 2. Search a contact in the AddressBook
int extern k;
int found=0;
void search_contacts(AddressBook *addressbook)
{
    found=0;
    int search;
    scanf("%d",&search);
    if(addressbook->contact_count==0)
    {
        printf("No contacts are saved!\n"); // default prompt if no contacts are exist
        return;
    }
    else
    {
    switch(search)
    {
        case 1:
        {
            search_name(addressbook);
            break;
        }
        case 2:
        {
            search_number(addressbook);
            break;
        }
        case 3:
        {
            search_mail(addressbook);
            break;
        }
        case 4:
        {
            return;
        }
        default:
        {
            printf("Invalid Option!,try again..\n");
            printf("Search Contact menu : \n1.Name \n2.Mobile number\n3.Mail ID\n4. Exit\nEnter the option : ");
            search_contacts(addressbook);
            break;
        }
    }
    search_another(addressbook);
    return ;
}
}
//4. Edit a contact in the addressbook
void edit_contact(AddressBook *addressbook)
{
    int search;
    int extern found;
    found=0;
    if(addressbook->contact_count==0)
    {
        printf("No contacts are saved!\n"); // default prompt if no contacts are exist
        return;
    }
    else
    {
        scanf("%d",&search);
        switch (search)// Search the required contact based on the option choosen
        {
            case 1://Search by name
            {
                search_name(addressbook);
                if(found>1)
                {
                    found_more1(addressbook);
                }
                else
                {
                    edit(addressbook);
                    break;
                }
                break;
            }
            case 2://Search by mobile
            {
                search_number(addressbook);
                if(found>1)
                {
                    found_more1(addressbook);
                }
                else
                {
                    edit(addressbook);
                    break;
                }
                break;
            }
            case 3://Search by mail
            {
                search_mail(addressbook);
                if(found>1)
                {
                    found_more1(addressbook);
                }
                else
                {
                    edit(addressbook);
                    break;
                }
                break;
            }
            case 4://Terminates edit function
            {
                return;
            }
            default :
            {
                printf("Invalid Option!,Try again..\n");
                printf("Edit Contact menu : \n1.Name \n2.Mobile number\n3.Mail ID\n4.Exit\nEnter the option : ");
                edit_contact(addressbook);
                return;
            }
        }
    }
    return;
}
//5. Saving the contacts info
void save_contacts(AddressBook *addressbook)
{
    FILE *fp;
    if((fp=fopen("load.txt","w"))==NULL)
    {
        printf("File Not Created\n");
        return;
    }
    else
    {
        fprintf(fp,"#%d\n",addressbook->contact_count);
        for(int i=0;i<addressbook->contact_count;i++)
        {
            fprintf(fp,"%s,%s,%s\n",addressbook->contact_details[i].Name,addressbook->contact_details[i].Mobile_number,addressbook->contact_details[i].Mail_ID);
        }
        fclose(fp);
    }
    printf("Contacts are saved successfully !\n");
    return ;
}
//6. Delete a contact in the addressbook
void delete_contact(AddressBook *addressbook)
{
    int del,got;
    int extern found;
    
        if(addressbook->contact_count==0)
        {
            printf("No contacts are saved!\n");// default prompt if no contacts are exist
            return;
        }
        else
        {
            scanf("%d",&del);
            switch(del)
            {
                case 1://Search by name
                {
                    search_name(addressbook);
                    if(found>1)
                    {
                        found_more2(addressbook);
                    }
                    else
                    {
                        delete(addressbook);
                        break;
                    }
                    break;
                }
                case 2://Search by mobile number
                {
                    search_number(addressbook);
                    if(found>1)
                    {
                        found_more2(addressbook);
                    }
                    else
                    {
                        delete(addressbook);
                        break;
                    }
                    break;
                }
                case 3://Search by mail id
                {
                    search_mail(addressbook);
                    if(found>1)
                    {
                        found_more2(addressbook);
                    }
                    else
                    {
                        delete(addressbook);
                        break;
                    }
                    break;
                }
                default :
                {
                    printf("Invalid option!,Try again..");
                    printf("Delete Contact menu : \n1.Name \n2.Mobile number\n3.Mail ID\n4.Exit\nEnter the option : ");
                    delete_contact(addressbook);
                    return;
                }
            }
        delete_another(addressbook);
        return;
    }
}
// 7. Exit from the program
void exit_program(AddressBook *addressbook)
{
    int option;
    scanf("%d",&option);
    switch(option)
    {
        case 1:
        {
            save_contacts(addressbook);// To Save the contacts before Exit
            printf("Exit\n");
            return;
        }
        case 2:
        {
            printf("Exit\n");
            return;
        }
        default:
        {
            printf("\nInvalid Option !Try again\n");
            printf("Exit menu : \n1.Save & Exit \n2.Exit\nEnter the option : ");
            exit_program(addressbook);
        }
    }
}
