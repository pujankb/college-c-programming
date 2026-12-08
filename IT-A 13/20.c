#include <stdio.h>
#include <string.h>
#include <ctype.h>

int validate_username(char username[]) {
    int i;
    
    // Get the length of the string (excluding the newline character if present)
    // Removing potential newline from fgets
    size_t len = strlen(username);
    if (len > 0 && username[len - 1] == '\n') {
        username[len - 1] = '\0';
        len--;
    }

    // Rule 1: Must start with the '@' symbol
    if (username[0] != '@') {
        printf(" -> Invalid: Must start with '@'\n");
        return 0;
    }

    // Rule 2: Must be between 5 and 15 characters long (inclusive)
    if (len < 5 || len > 15) {
        printf(" -> Invalid: Length must be between 5 and 15 characters (Current length: %zu)\n", len);
        return 0;
    }

    // Rule 3 & Bonus: Loop through the string starting from index 1 (skipping '@')
    for (i = 1; username[i] != '\0'; i++) {
        char ch = username[i];

        // Bonus Challenge: Convert uppercase letters to lowercase automatically
        if (isupper(ch)) {
            username[i] = tolower(ch);
            ch = username[i]; // Update our temporary char variable
        }

        // Rule 3: Check if character is valid (lowercase letter, digit, or underscore)
        if (!islower(ch) && !isdigit(ch) && ch != '_') {
            printf(" -> Invalid: Contains forbidden character '%c'\n", ch);
            return 0;
        }
    }

    // If it passed all checks, it's valid!
    return 1;
}

int main() {
    int i;
    
    // Test cases array
    char test_cases[][30] = {
        "@valid_123",                    // Perfectly valid
        "user123",                       // Missing @
        "@hi",                           // Too short
        "@this_username_is_way_too_long", // Too long
        "@cool_@user",                   // Invalid character (@ inside)
        "@Alex_2026",                    // Contains uppercase (Bonus test: should be converted)
        "@coding!4life"                  // Contains special character (!)
    };

    int num_tests = sizeof(test_cases) / sizeof(test_cases[0]);

    printf("--- Username Validator Test Run ---\n\n");

    for (i = 0; i < num_tests; i++) {
        printf("Testing: \"%s\"", test_cases[i]);

        // Pass to function (Note: array strings can be modified due to pass-by-reference)
        if (validate_username(test_cases[i])) {
            printf(" -> VALID! (Resulting string: \"%s\")\n", test_cases[i]);
        }
        printf("----------------------------------\n");
    }

    return 0;
}

