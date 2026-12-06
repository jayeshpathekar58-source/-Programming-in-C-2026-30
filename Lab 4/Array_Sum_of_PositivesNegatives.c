#include <stdio.h>

int main() {
    int n;

    if (scanf("%d", &n) != 1) {
        return 0;
    }

    int arr[n];
    int sumPositive = 0;
    int sumNegative = 0;

    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);

        if (arr[i] > 0) {
            sumPositive += arr[i];
        } else if (arr[i] < 0) {
            sumNegative += arr[i];
        }
    }

    printf("%d\n", sumPositive);
    printf("%d\n", sumNegative);

    return 0;
}
