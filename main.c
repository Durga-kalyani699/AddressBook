#include "contact.h"
/* Structure declaration */

int main()
{
    /* Variable and structre defintion */
    int option;
    AddressBook addressbook;
    addressbook.contact_count=0;
    // Load Contacts from the file
    void load(AddressBook *addressbook);
    void load1(AddressBook *addressbook);
    load(&addressbook);
    if(addressbook.contact_count==0)
    {
        printf("No Contacts are Saved yet!, Proceed by adding your own contacts\n");
    }
    else
    {
        load1(&addressbook);
        printf("\nThe contacts are loaded successfully.\n");
    }
    while (1)
    {
        printf("\nAddress book menu\n"); /* Give a prompt message for a user */
        printf("1.Add contact\n2.search contact\n3.Edit contact\n4.Delete contact\n5.Display contact\n6.Save contact\n7.Exit\n");
        printf("\nEnter the option : ");
        scanf("%d", &option);
        printf("\n");

        switch (option) /* Based on choosed option */
        {
        case 1:
        {
            /*  
            Creates a contact in the addressbook 
            The contact include the details as name,mobile number and mail id
            Name should only consists of characters upto the size of 20 characters
            Mobile number must be a numeric string of length of 10 charaters
            Mail id should be in the format of (....)@(...).com , it should contain only one '@' and one '.com' ,and they shouldnot be consecutive 
            If all the conditions are followed the contact can be created in the addressbook
            If any requirements are not satisfied it shows the related text and allows to re-enter the detail as per the requirement
            After adding the contact details it updates the contact count
            */ 
            create_contact(&addressbook);
            break;
        }

        case 2:
        {
            /*
            Searches for a contact in the addressbook
            It can search the contact by name or mobile number or mail id based on the option choosen
            The contacts having similar data as the search will be shown in the output
            If no similar contacts are found the output shows as 'Contact is not found!,Try again' abd allows to search again for the contact
            */
           if(addressbook.contact_count==0)
            {
                printf("\nNo contacts are saved!\n"); // default prompt if no contacts are exist
                break;
            }
            else
            {
            printf("Search Contact menu : \n1.Name \n2.Mobile number\n3.Mail ID\n4. Exit\nEnter the option : "); /* Providing menu */
            search_contacts(&addressbook);
            break;
            }
        }
        case 3:
        {
            /*
            Search for the contact based on the option choosen
            Shows the contacts similar to the search
            if more than one contact are similar then asks for the exact details of the contact and searches for it
            Edit the contact details based on the option choosen and the requirements of the detail
            If the edited details are not as per the requirements then it shows related error and allows to re-enter the detail
            */
           if(addressbook.contact_count==0)
            {
                printf("No contacts are saved!\n"); // default prompt if no contacts are exist
                break;
            }
            else
            {
                printf("Edit Contact menu : \n1.Name \n2.Mobile number\n3.Mail ID\n4.Exit\nEnter the option : "); /* Providing menu */
                edit_contact(&addressbook);
                break;
            }
        }

        case 4:
        {
            /*
            Search for the contact based on the option choosen
            Shows the contacts similar to the search 
            if more than one contact are similar then asks for the exact details of the contact and searches for it
            Delete the contact
            updates the contact count and other contact details 
            */
            if(addressbook.contact_count==0)
            {
                printf("No contacts are saved!\n");
                break;
            }
            else
            {
                printf("Delete Contact menu : \n1.Name \n2.Mobile number\n3.Mail ID\n4.Exit\nEnter the option : "); /* Providing menu */
                delete_contact(&addressbook);
                break;
            }
        }
        case 5:
        {
            /*
            Sorts the contact details using bubble sorting based on the option choosen
            Shows all the contacts in the adddressbook in sorted order in the output
            Redirects to the main menu
            */
            printf("List Contacts:");
            list_contacts(&addressbook);
            break;
        }

        case 6:
        {
            /*
            write contact count and all the contacts in the addressbook to the load.txt file in the format of name,mobile number,mail id\n
            */
            save_contacts(&addressbook);
            break;
        }

        case 7:
        {
            /*
            terminates the program
            */
            printf("Exit menu : \n1.Save & Exit \n2.Exit\nEnter the option : ");
            exit_program(&addressbook);
            return 0;
        }

        default:
            printf("Invalid option \n");
            break;
        }
    }
    return 0;
}

// function to load contact details
void load(AddressBook *addressbook)
{
    FILE *fp;
    if((fp=fopen("load.txt","r"))==NULL)
    {
        printf("File Not Found\n");
        return;
    }
    else
    {
        fscanf(fp,"#%d\n",&addressbook->contact_count);
        for(int i=0;i<=addressbook->contact_count;i++)
        {
            fscanf(fp,"%[^,],%[^,],%[^\n]\n",addressbook->contact_details[i].Name,
                addressbook->contact_details[i].Mobile_number,
                addressbook->contact_details[i].Mail_ID);
        }
        fclose(fp);
    }
    return;
}
void load1(AddressBook *addressbook)
{
    printf("S.No Name                  Mobile Number   Email Id              \n");
    for(int i = 0; i < addressbook->contact_count; i++)
    {
        printf("%-5d%-22s%-16s%-22s\n",
        i + 1,
        addressbook->contact_details[i].Name,
        addressbook->contact_details[i].Mobile_number,
        addressbook->contact_details[i].Mail_ID);
    }
}
