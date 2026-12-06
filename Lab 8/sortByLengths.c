#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#define MAX_STRINGS 100
#define MAX_LENGTH 100

int main() {
    int n;
    char *strings[MAX_STRINGS];
    char inputString[MAX_LENGTH];

    if (scanf("%d", &n) != 1) {
        return 1;
    }
    for (int i = 0; i < n; i++) {
        scanf("%s", inputString);
        strings[i] = (char *)malloc((strlen(inputString) + 1) * sizeof(char));
        strcpy(strings[i], inputString);
    }

    // Bubble sort by length (stable: equal lengths keep original order)
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (strlen(strings[j]) > strlen(strings[j + 1])) {
                char *temp = strings[j];
                strings[j] = strings[j + 1];
                strings[j + 1] = temp;
            }
        }
    }

    for (int i = 0; i < n; i++) {
        printf("%s\n", strings[i]);
        free(strings[i]);
    }

    return 0;
}
