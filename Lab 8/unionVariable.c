#include <stdio.h>

// Enum to track the type of data stored in the union
enum Type {
    INTEGER,
    FLOATING_POINT
};

// Union definition
union Data {
    int integer;
    float floating_point;
};

// Structure definition to track the type of data stored in the union
struct Variable {
    enum Type type;
    union Data data;
};

int main() {
    struct Variable variable1, variable2;

    // Input for variable1
    scanf("%d", &variable1.data.integer);
    variable1.type = INTEGER;

    // Clear the input buffer
    while (getchar() != '\n') {
    }

    // Input for variable2
    scanf("%f", &variable2.data.floating_point);
    variable2.type = FLOATING_POINT;

    // Print variable1
    if (variable1.type == INTEGER) {
        printf("%d\n", variable1.data.integer);
    } else if (variable1.type == FLOATING_POINT) {
        printf("%f\n", variable1.data.floating_point);
    }

    // Print variable2
    if (variable2.type == INTEGER) {
        printf("%d\n", variable2.data.integer);
    } else if (variable2.type == FLOATING_POINT) {
        printf("%.1f\n", variable2.data.floating_point);
    }
    return 0;
}
