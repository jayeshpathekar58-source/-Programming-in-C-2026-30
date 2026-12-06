#include <stdio.h>
#include <string.h>

int main() {
    char str1[100];  // First string
    char str2[100];  // Second string

    // Read the first string (including spaces)
    scanf("%99[^\n]", str1);

    // Clear the leftover newline from the input buffer
    getchar();

    // Read the second string (including spaces)
    scanf("%99[^\n]", str2);

    // Concatenate str2 to the end of str1
    strcat(str1, str2);

    // Print the concatenated result
    printf("%s\n", str1);

    return 0;
}
