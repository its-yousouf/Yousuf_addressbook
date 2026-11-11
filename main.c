#include <stdio.h>
#include "contact.h"

int main()
{
    int choice, sortCriteria;
    char *str1;
    AddressBook addressBook;

    initialize(&addressBook);

    do
    {
        printf("\n");
        printf("+==========================================+\n");
        printf("|              ADDRESS BOOK                |\n");
        printf("+==========================================+\n");
        printf("|                                          |\n");
        printf("|  1. Create contact                       |\n");
        printf("|  2. Search contact                       |\n");
        printf("|  3. Edit contact                         |\n");
        printf("|  4. Delete contact                       |\n");
        printf("|  5. List all contacts                    |\n");
        printf("|  6. Save contacts                        |\n");
        printf("|  7. Exit                                 |\n");
        printf("|                                          |\n");
        printf("+------------------------------------------+\n");
        printf("|  Enter your choice: ");

        scanf("%d", &choice);

        printf("+------------------------------------------+\n");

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
                listContacts(&addressBook, sortCriteria);
                break;

            case 6:
                printf("\n+------------------------------------------+\n");
                printf("|              SAVING CONTACTS             |\n");
                printf("+------------------------------------------+\n");
                saveContactsToFile(&addressBook);
                break;

            case 7:
                printf("\n+------------------------------------------+\n");
                printf("|              EXITING ADDRESS BOOK        |\n");
                printf("+------------------------------------------+\n");
                break;

            default:
                printf("|  Invalid choice. Please try again.       |\n");
                printf("+------------------------------------------+\n");
        }

    } while (choice != 7);

    return 0;
}