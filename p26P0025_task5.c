#include <stdio.h>

int main() {
    float celsius = 37.5f;
    float fahrenheit, kelvin;

    // Calculations
    fahrenheit = (celsius * 9.0f / 5.0f) + 32.0f;
    kelvin = celsius + 273.15f;

    // Output
    printf("================ TEMPERATURE CONVERSION =================\n");
    printf("Temperature in Celsius:   %.2f *C\n", celsius);
    printf("Temperature in Fahrenheit: %.2f *F\n", fahrenheit);
    printf("Temperature in Kelvin:     %.2f K\n", kelvin);
    printf("=========================================================\n");

    return 0;
}