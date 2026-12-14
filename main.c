#include <stdio.h>
#include "contact.h"

int main() {
    int choice;
    int flag=0;
    AddressBook addressBook;
    initialize(&addressBook); 
    start:
    do {
        printf("*********************");
        printf("\n Address Book Menu\n");
        printf("*********************\n");
        printf("1. Create contact\n");
        printf("2. Search contact\n");
        printf("3. Edit contact\n");
        printf("4. Delete contact\n");
        printf("5. List all contacts\n");
    	printf("6. Save contacts\n");		
        printf("7. Exit\n");
        printf("*********************\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        printf("*********************\n");
        
        switch (choice) {
            case 1:
                createContact(&addressBook);
                flag =1;
                break;
            case 2:
                searchContact(&addressBook);
                break;
            case 3:
                editContact(&addressBook);
                flag=1;
                break;
            case 4:
                deleteContact(&addressBook);
                flag=1;
                break;
            case 5:          
                listContacts(&addressBook);
                //listContacts(&addressBook, sortChoice);
                break;
            case 6:
               // printf("Saving and Exiting...\n");
                saveContactsToFile(&addressBook);
                flag=0;
                break;
	    case 7:
            if(flag>=1)
            {
                printf("You create or edit some contact must save the contact!\n");
                goto start;
            }
		//exit from function
            default:
                printf("(Invalid choice)-Exit\n");
        }
    } while (choice != 7);
    
       return 0;
}
