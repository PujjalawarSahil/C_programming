//palindrom code in c
#include <stdio.h>              
#include <string.h>                 
int main() {
    char str[100], rev[100];
    int i, j, len;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin); // Read input string

    // Remove newline character if present
    str[strcspn(str, "\n")] = '\0';

    len = strlen(str);

    // Reverse the string
    for (i = len - 1, j = 0; i >= 0; i--, j++) {
        rev[j] = str[i];
    }
    rev[j] = '\0'; // Null-terminate the reversed string

    // Check if the original string and reversed string are the same
    if (strcmp(str, rev) == 0) {
        printf("The string is a palindrome.\n");
    } else {
        printf("The string is not a palindrome.\n");
    }

    return 0;
}

