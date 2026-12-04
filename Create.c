#include "contact.h"

void scan_name(char *temp_name)
{
    printf("Enter the name :");
    scanf(" %20[^\n]",temp_name);
    int ret=name_valid(temp_name);
    while(ret==0)
    {
        scan_name(temp_name);
        break;
    }
}
void scan_number(char *temp_num)
{
    printf("\nEnter the mobile number :");
    scanf(" %12[^\n]",temp_num);
    int ret=number_valid(temp_num);
    while(ret==0)
    {
        scan_number(temp_num);
        break;
    }
}
void scan_mail(char *temp_mail)
{
    printf("\nEnter the mail id :");
    scanf(" %19[^\n]",temp_mail);
    int ret=mail_valid(temp_mail);
    while(ret==0)
    {
        scan_mail(temp_mail);
        break;
    }

}


int name_valid(char *temp_name)
{
int i=0;
char *name;
    while(temp_name[i])
    {
        if((isalpha(temp_name[i])== 0) && (temp_name[i] != ' '))
        {
            printf("ERROR: Name must be a alphabet character.\n");
            return 0;
        }
        else
        {
            i++;
        }
    }
    return 1;
}
// number validation
int number_valid(char *temp_num)
{
char *number;

int j=0;
    while(temp_num[j])
    {
        if(!isdigit(temp_num[j]))
        {
            printf("ERROR: Mobile Nuber must be only digit.\n");
            return 0;
        }
        else
        {
            j++;
        }
    }
    if(strlen(temp_num)==10)
    {
        return 1;
    }
    else
    {
        printf("Mobile number length should be 10.\n");
        return 0;
    } 
}

// mail validation
int mail_valid(char *temp_mail)
{
    char *mail;
    int found=0;
    if(strstr(temp_mail,".com") != NULL)
    {
        
        int i;
        char *s1=strchr(temp_mail,'@');
        char *s4=strchr(s1+1,'@');
        char *s2=strstr(temp_mail,".com");
        char *s3=strstr(s2+4,".com");
        if(s3 !=0 &&s4!=0)
        {
        printf("The mail should contain only one '.com' and one '@' character\n");
        return 0;
        }
        else if(s3 !=0)
        {
            printf("The mail should contain only one '.com' character\n");
            return 0;
        }
        else if(s4 !=0)
        {
        printf("The mail should contain only one '@' character\n");
        return 0;
        }
        else
        {
            if(s1 == NULL)
            {
                printf("The mail should contain the character '@'.\n");
                return 0;
            }
            else if(s1==temp_mail)
            {
                printf("The mail id should have a name in before '@' and '.com'.\n");
                return 0;
            }
            else if(s1==s2-1)
            {
                printf("The mail id should have a name between'@' and '.com',and '@' has to be before '.com'.\n");
                return 0;
            }
            else
            {
                return 1;
            }
        }
    }
    else
    {
        printf("The mail id should contain the term '.com'.\n");
        return 0;
    }
}

// Add name
void add_name(AddressBook *addressbook)
{
    char temp_name[20];
    scan_name(temp_name);
    strcpy(addressbook->contact_details[addressbook->contact_count].Name,temp_name);
}
// Add mobile number
void add_number(AddressBook *addressbook)
{
    char temp_num[11];
    scan_number(temp_num);
    int same=0;
    for(int i=0;i<addressbook->contact_count;i++)
    {
        if(strcmp(temp_num,addressbook->contact_details[i].Mobile_number)==0)
        {
            printf("The mobile number already exits!,Try another number..\n");
            add_number(addressbook);
            same++;
            break;
        }
    }
    if(same==0)
    {
        strcpy(addressbook->contact_details[addressbook->contact_count].Mobile_number,temp_num);
    }
}
// Add mail id
void add_mail(AddressBook *addressbook)
{
    char temp_mail[20];
    scan_mail(temp_mail);
    int same=0;
    for(int i=0;i<addressbook->contact_count;i++)
    {
        if(temp_mail==addressbook->contact_details[i].Mail_ID)
        {
            printf("The mail id already exits!,Try another mail..");
            add_mail(addressbook);
            same++;
            break;
        }
    }
    if(same==0)
    {
    strcpy(addressbook->contact_details[addressbook->contact_count].Mail_ID,temp_mail);
    }
}
// checking whether user wants to create another contact
void another_contact(AddressBook *addressbook)
{
    int add;
    printf("\nDo you want to Create another contact.\n1.Yes\n2.No\n");
    scanf("%d",&add);
    switch(add)
    {
        case 1:
        { 
            create_contact(addressbook);
            break;
        }

        case 2:
        {
            break;
        }

        default:
        {
            printf("Invalid Option,Try again");
            another_contact(addressbook);
            break;
        }
    }
}