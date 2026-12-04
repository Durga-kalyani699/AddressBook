#include "contact.h"
//by name
void sort_name(AddressBook *addressbook)
{
    Contacts temp;
    // Sort contacts by bubble sort
    for(int i = 0; i < addressbook->contact_count - 1; i++)
    {
        for(int j = 0 ; j < addressbook->contact_count - i - 1; j++)
        {
            if(strcmp(addressbook->contact_details[j].Name,
                      addressbook->contact_details[j+1].Name) > 0)
            {
                temp=addressbook->contact_details[j];
                addressbook->contact_details[j]=addressbook->contact_details[j+1];
                addressbook->contact_details[j+1]=temp;
            }
        }
    }
}
void sort_mobile_number(AddressBook *addressbook)
{
    Contacts temp;
    // Sort contacts by bubble sort
    for(int i = 0; i < addressbook->contact_count ; i++)
    {
        for(int j = i + 1; j < addressbook->contact_count; j++)
        {
            if(strcmp(addressbook->contact_details[i].Mobile_number,
                      addressbook->contact_details[j].Mobile_number) > 0)
            {
                temp=addressbook->contact_details[i];
                addressbook->contact_details[i]=addressbook->contact_details[j];
                addressbook->contact_details[j]=temp;
            }
        }
    }
    
}
void sort_mail_id(AddressBook *addressbook)
{
    Contacts temp;
    // Sort contacts by bubble sort
    for(int i = 0; i < addressbook->contact_count - 1; i++)
    {
        for(int j = 0 ; j < addressbook->contact_count - i - 1; j++)
        {
            if(strcmp(addressbook->contact_details[j].Mail_ID,
                      addressbook->contact_details[j+1].Mail_ID) > 0)
            {
                temp=addressbook->contact_details[j];
                addressbook->contact_details[j]=addressbook->contact_details[j+1];
                addressbook->contact_details[j+1]=temp;
            }
        }
    }
}