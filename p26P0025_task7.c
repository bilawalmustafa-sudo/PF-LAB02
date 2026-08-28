#include <stdio.h>

int main() {
    float vi = 12.5f;  // Initial velocity m/s
    float a = 3.2f;    // Acceleration m/s^2
    float t = 6.0f;    // Time seconds
    float vf, s;

    // Calculations
    vf = vi + (a * t);
    s = (vi * t) + (0.5f * a * t * t);

    // Output
    printf("=============== KINEMATICS MOTION REPORT ===============\n");
    printf("Initial Velocity (vi):     %.2f m/s\n", vi);
    printf("Acceleration (a):          %.2f m/s^2\n", a);
    printf("Time Elapsed (t):          %.2f s\n", t);
    printf("--------------------------------------------------------\n");
    printf("Calculated Final Velocity (vf): %.2f m/s\n", vf);
    printf("Calculated Distance (s):        %.2f m\n", s);
    printf("========================================================\n");

    return 0;
}