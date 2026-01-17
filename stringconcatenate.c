#include <stdio.h>

int main() {
    char str1[100], str2[100];
    int i, j;

    printf("Enter first string: ");
    gets(str1);

    printf("Enter second string: ");
    gets(str2);

    // Find the length of first string
    for (i = 0; str1[i] != '\0'; i++);

    // Concatenate second string to first
    for (j = 0; str2[j] != '\0'; j++, i++) {
        str1[i] = str2[j];
    }
    str1[i] = '\0';

    printf("Concatenated string: %s\n", str1);

    return 0;
}
