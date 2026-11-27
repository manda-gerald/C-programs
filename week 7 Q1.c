#include <stdio.h>
#include <string.h>

#define MAX_TITLE_LEN 256
#define FILE_NAME "borrowed_books.txt"

int main(void) {
    char title[MAX_TITLE_LEN];
    char choice;

    do {
        printf("Enter borrowed book title: ");
        if (fgets(title, sizeof(title), stdin) == NULL) {
            printf("Error reading input.\n");
            return 1;
        }

        /* Remove trailing newline character if present */
        title[strcspn(title, "\n")] = '\0';

        /* Reject empty titles */
        if (title[0] == '\0') {
            printf("Title cannot be empty. Please try again.\n");
            choice = 'y';
            continue;
        }

        /* Open in append mode ("a") so existing records stay intact */
        FILE *file = fopen(FILE_NAME, "a");
        if (file == NULL) {
            perror("Error opening borrowed_books.txt");
            return 1;
        }

        fprintf(file, "%s\n", title);
        fclose(file);

        printf("Confirmed: \"%s\" has been saved to %s.\n\n", title, FILE_NAME);

        printf("Record another book? (y/n): ");
        if (scanf(" %c", &choice) != 1) {
            choice = 'n';
        }

        /* Clear leftover characters up to newline before next fgets() */
        int ch;
        while ((ch = getchar()) != '\n' && ch != EOF) {}

    } while (choice == 'y' || choice == 'Y');

    printf("Session complete. All records are stored in %s.\n", FILE_NAME);
    return 0;
}
