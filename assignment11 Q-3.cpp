#include <stdio.h>
#include <string.h>

int main() {
    char str[100], seq[4]; // The input string and the sequence of 3 characters
    int found = 0;

    // Input the main string and sequence
    printf("Enter the main string: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0'; // Remove newline character if present

    printf("Enter a sequence of 3 characters to search for: ");
    fgets(seq, sizeof(seq), stdin);
    seq[strcspn(seq, "\n")] = '\0'; // Remove newline character if present

    // Check if the sequence has exactly 3 characters
    if (strlen(seq) != 3) {
        printf("The sequence must be exactly 3 characters long.\n");
        return 1;
    }

    // Search for the sequence in the main string
    for (int i = 0; i <= strlen(str) - 3; i++) {
        if (strncmp(&str[i], seq, 3) == 0) {
            found = 1;
            printf("Sequence found at position %d.\n", i);
        }
    }

    if (!found) {
        printf("Sequence not found in the string.\n");
    }

    return 0;
}
