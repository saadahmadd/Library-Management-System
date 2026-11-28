#include <stdio.h>

int main() {
    int option;

    printf("Please select an option: ");
    scanf("%d", &option);

    switch (option) {
        case 1:
        printf("Hello world\n");
        break;
    
    default:
        printf("Input error: Please enter an integer (1-4)\n");
    }
}