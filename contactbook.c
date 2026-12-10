#include <stdio.h>
#include <stdlib.h>
#include <string.h>
    char name[50];
        printf("Error opening file!\n");
        return;
    }

    printf("Enter Name: ");
    scanf(" %[^\n]s", c.name); // Reads string with spaces
    printf("Enter Phone Number: ");
    scanf("%s", c.phone);
    printf("Enter Email: ");
    scanf("%s", c.email);

    fprintf(fp, "%s,%s,%s\n", c.name, c.phone, c.email);
    fclose(fp);
    printf("\n[Contact successfully saved!]\n");
}

void viewContacts() {
    FILE *fp = fopen("contacts.txt", "r");
    if (fp == NULL) {
        printf("\nNo contacts found.\n");
        return;
    }
