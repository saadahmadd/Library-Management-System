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

            printf("\n[1] Physics 1\n[2] Physics 2\n[3] Math 1\n[4] Math 2\n[5] Computer Science\n[6] English\nPlease select a book: ");
            scanf("%d", &choice);

            printf("\nEnter Student ID: ");
            scanf("%d", &studentID);

            
        break;

        case 2: // return a book from a student

        break;

        case 3: // view currently available books
            printf("\nAvailable Books:\n[1] Physics 1\n[2] Physics 2\n[3] Math 1\n[4] Math 2\n[5] Computer Science\n[6] English\n");
        break;
    
    default:
        printf("Input error: Please enter an integer (1-3)\n");
    }
}