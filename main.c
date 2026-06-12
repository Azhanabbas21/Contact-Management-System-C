#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#define MAX 100

char names[MAX][50];
char phones[MAX][15];
int total = 0;

// Function to Add Contact
void addContact() {

    if(total >= MAX) {
        printf("\nContact List is Full!\n");
        return;
    }

    printf("\nEnter Name: ");
    scanf("%s", names[total]);

    printf("Enter Phone Number: ");
    scanf("%s", phones[total]);

    total++;

    printf("\nContact Added Successfully!\n");
}

// Function to Display Contacts
void displayContacts() {

    int i;

    if(total == 0) {
        printf("\nNo Contacts Available!\n");
        return;
    }

    printf("\n===== CONTACT LIST =====\n");

    for(i = 0; i < total; i++) {

        printf("\nContact %d\n", i + 1);
        printf("Name  : %s\n", names[i]);
        printf("Phone : %s\n", phones[i]);
    }
}

// Function to Search Contact
void searchContact() {

    char searchName[50];
    int i, found = 0;

    if(total == 0) {
        printf("\nNo Contacts Available!\n");
        return;
    }

    printf("\nEnter Name to Search: ");
    scanf("%s", searchName);

    for(i = 0; i < total; i++) {

        if(strcmp(names[i], searchName) == 0) {

            printf("\nContact Found!\n");
            printf("Name  : %s\n", names[i]);
            printf("Phone : %s\n", phones[i]);

            found = 1;
            break;
        }
    }

    if(found == 0) {
        printf("\nContact Not Found!\n");
    }
}

// Function to Delete Contact
void deleteContact() {

    char deleteName[50];
    int i, j, found = 0;

    if(total == 0) {
        printf("\nNo Contacts Available!\n");
        return;
    }

    printf("\nEnter Name to Delete: ");
    scanf("%s", deleteName);

    for(i = 0; i < total; i++) {

        if(strcmp(names[i], deleteName) == 0) {

            for(j = i; j < total - 1; j++) {

                strcpy(names[j], names[j + 1]);
                strcpy(phones[j], phones[j + 1]);
            }

            total--;
            found = 1;

            printf("\nContact Deleted Successfully!\n");
            break;
        }
    }

    if(found == 0) {
        printf("\nContact Not Found!\n");
    }
}

// Main Function
int main() {

    int choice;

    while(1) {

        printf("\n==============================");
        printf("\n CONTACT MANAGEMENT SYSTEM");
        printf("\n==============================");

        printf("\n1. Add Contact");
        printf("\n2. Delete Contact");
        printf("\n3. Search Contact");
        printf("\n4. Display Contacts");
        printf("\n5. Exit");

        printf("\n\nEnter Your Choice: ");
        scanf("%d", &choice);

        switch(choice) {

            case 1:
                addContact();
                break;

            case 2:
                deleteContact();
                break;

            case 3:
                searchContact();
                break;

            case 4:
                displayContacts();
                break;

            case 5:
                printf("\nExiting Program...\n");
                exit(0);

            default:
                printf("\nInvalid Choice! Please Try Again.\n");
        }
    }

    return 0;
}
