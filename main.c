#include <stdio.h>

int main() {
    int option;

    printf("[1] Issue Book\n[2] Return Book\n[3] View Books\n");
    printf("Please select an option (1-3): ");
    scanf("%d", &option);

    switch (option) {
        case 1: // issue a book to a student
            int studentID;
            int choice;

            printf("\n[1] Physics\n[2] Chemistry\n[3] English\n[4] Math\nPlease select a book: ");
            scanf("%d", &choice);

            printf("\nEnter Student ID: ");
            scanf("%d", &studentID);

            if (choice == 1) {
                printf("Rented Physics to student no. %d for 14 days.\n", studentID);
            } 
            else if (choice == 2) {
                printf("Rented Chemistry to student no. %d for 14 days.\n", studentID);
            }
            else if (choice == 3) {
                printf("Rented English to student no. %d for 14 days.\n", studentID);
            }
            else if (choice == 4) {
                printf("Rented Math to student no. %d for 14 days.\n", studentID);
            }
            else {
                printf("Invalid input, Please input a number from 1 to 4.");
            }
        break;

        case 2: // return a book from a student

        break;

        case 3: // view currently available books
            printf("\nAvailable Books:\n[1] Physics\n[2] Chemistry\n[3] English\n[4] Math\n");
        break;
    
    default:
        printf("Input error: Please enter an integer (1-3)\n");
    }
}