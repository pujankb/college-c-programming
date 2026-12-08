#include <stdio.h>
#include <string.h>

int main() {
    char str1[100], str2[100];
    int len1, len2, cmp;

    printf("Enter first string: ");
    scanf("%s", str1);
    getchar();

    printf("Enter second string: ");
    fgets(str2, sizeof(str2), stdin);
    str2[strcspn(str2, "\n")] = '\0';

    len1 = strlen(str1);
    len2 = strlen(str2);

    printf("Length of first string: %d\n", len1);
    printf("Length of second string: %d\n", len2);

    cmp = strcmp(str1, str2);
    if (cmp == 0)
        printf("Strings are equal.\n");
    else if (cmp < 0)
        printf("First string is smaller.\n");
    else
        printf("First string is greater.\n");

    strcat(str1, str2);
    printf("Concatenated string: %s\n", str1);

    return 0;
}

