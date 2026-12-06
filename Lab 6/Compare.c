#include <stdio.h>
#include <string.h>

int main() {
    char str1[100];  // First string
    char str2[100];  // Second string

    // 1. Read the first string (handling spaces up to the newline)
    scanf("%[^\n]", str1);

    // 2. Consume the leftover newline character
    getchar();

    // 3. Read the second string
    scanf("%[^\n]", str2);

    // 4. Compare the two strings and store the result
    int result = strcmp(str1, str2);

    if (result == 0) {
        printf("equal\n");
    } else if (result < 0) {
        printf("str1 is less than str2\n");
    } else {
        printf("str1 is greater than str2\n");
    }

    return 0;
}
