#include <stdio.h>
#include "contact.h"
/*
Name:-Bestha Sivananda
Date of Submission:- 26-10-2026
Batch id:-26022D
Roll No;-26022_083
project name;- Address Book

Description;-An address book is a digital directory used to efficiently store, organize, and retrieve essential contact 
            information. In this specific implementation, each record is streamlined to maintain only three key pieces of data: 
            a contact's name, phone number, and email address. This focused structure eliminates unnecessary clutter, making it easy to search, 
            update, and manage entries within the system. Integrated directly into the application, 
            it provides a lightweight and user-friendly way to handle personal communication details without the overhead of a complex database.
*/

int main() 
{
    int choice;
    AddressBook addressBook;
    initialize(&addressBook); // Initialize the address book

    do 
    {
        printf("\nAddress Book Menu:\n");
        printf("1. Create contact\n");
        printf("2. Search contact\n");
        printf("3. Edit contact\n");
        printf("4. Delete contact\n");
        printf("5. List all contacts\n");
    	printf("6. Save and Exit\n");
        printf("\n");		
        // printf("7. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        
        switch (choice) 
        {
            case 1:
                createContact(&addressBook);
                break;
            case 2:
                searchContact(&addressBook);
                break;
            case 3:
                editContact(&addressBook);
                break;
            case 4:
                deleteContact(&addressBook);
                break;
            case 5:          
                listContacts(&addressBook);
                break;
            case 6:
                printf("Saving and Exiting...\n");
                saveContactsToFile(&addressBook);
                break;
            default:
                printf("Invalid choice. Please try again.\n");
        }
    } while (choice != 6);
    
    return 0;
}
