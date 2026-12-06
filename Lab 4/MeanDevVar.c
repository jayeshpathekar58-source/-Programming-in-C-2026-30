#include <stdio.h>
#include <math.h>

int main() {
    int n;
    printf("Enter the number of values: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        return 1;
    }
    float arr[n];
    float sum = 0.0;
    printf("Enter values : ");
    for (int i = 0; i < n; i++) {
        scanf("%f", &arr[i]);
        sum += arr[i];
    }
    float mean = sum / n;
    float variance_sum = 0.0;
    for (int i = 0; i < n; i++) {
        variance_sum += pow(arr[i] - mean, 2);
    }
    float variance = variance_sum / n;
    float deviation = sqrt(variance);
    printf("Mean = %.2f\n", mean);
    printf("Variance = %.2f\n", variance);
    printf("Deviation = %.2f\n", deviation);
    return 0;
}
