#include <stdio.h>

int main() {
    int option;
    int studentID;
    int choice;
    int daysRented;

    do {
    printf("\n[1] Issue Book\n[2] Return Book\n[3] View Books\n[4] Exit\n");
    printf("Please select an option (1-3): ");
    scanf("%d", &option);

    if (option == 1) {
        break;
    }

    switch (option) {
        case 1: // issue a book to a student
            printf("\n---------------------\n[1] Physics\n[2] Chemistry\n[3] English\n[4] Math\nPlease select a book: ");
            scanf("%d", &choice);

            if (choice > 4 || choice < 1) {
                printf("Invalid input");
                break;
            }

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
        break;

        case 2: // return a book from a student
            printf("\n[1] Physics\n[2] Chemistry\n[3] English\n[4] Math\nPlease select a book: ");
            scanf("%d", &choice);

            if (choice > 4 || choice < 1) {
                printf("Invalid input");
                break;
            }

            printf("\nEnter Student ID: ");
            scanf("%d", &studentID);

            printf("\nEnter Amount Of Days Loaned: ");
            scanf("%d", &daysRented);
            
            if (daysRented <= 14) {
                printf("Returned book from student no. %d within time, no fine needed.\n", studentID);
            } 
            else if (daysRented > 14 && daysRented <= 30) {
                printf("Returned book from student no. %d within 1 month, Rs. 500 fine.\n", studentID);
            } 
            else if (daysRented > 30 && daysRented <= 60) {
                printf("Returned book from student no. %d within 2 months, Rs. 1000 fine.\n", studentID);
            }
            else {
                printf("Returned book from student no. %d after 2 months, Rs. 2000 fine and student cannot loan books anymore.\n", studentID);
            }
        break;

        case 3: // view currently available books
            printf("\nAvailable Books:\n[1] Physics\n[2] Chemistry\n[3] English\n[4] Math\n");
        break;

        case 4:
            printf("Exiting\n");
        break;
    
    default:
        printf("Input error: Please enter an integer (1-3)\n");
    }
} while (option != 4);

    return 0;
}