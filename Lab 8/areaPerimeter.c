#include <stdio.h>

void area_peri(float, float*, float*);

int main() {
    float radius, area, circumference;
    scanf("%f", &radius);
    area_peri(radius, &area, &circumference);
    printf("%.2f\n", area);
    printf("%.2f\n", circumference);
    return 0;
}

void area_peri(float r, float *a, float *c) {
    float pi = 3.14;
    *a = pi * r * r;
    *c = 2 * pi * r;
}
