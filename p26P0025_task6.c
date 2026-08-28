#include <stdio.h>

int main() {
    float radius = 7.5f;
    float pi = 3.14159f;
    float diameter, circumference, area;

    // Calculations
    diameter = 2 * radius;
    circumference = 2 * pi * radius;
    area = pi * radius * radius;

    // Output
    printf("---------- CIRCLE GEOMETRY REPORT ----------\n");
    printf("Given Radius:         %.3f cm\n", radius);
    printf("Calculated Diameter:  %.3f cm\n", diameter);
    printf("Calculated Circumference: %.3f cm\n", circumference);
    printf("Calculated Area:      %.3f sq.cm\n", area);
    printf("============================================\n");

    return 0;
}