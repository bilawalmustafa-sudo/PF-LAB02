#include <stdio.h>

int main() {
    char ch = 'M';
    int num = 42;
    float f = 3.141590f;
    double d = 98.765432;

    printf("Type Name  Variable Value  Size in Memory\n");
    printf("-------------------------------------------\n");
    printf("char       '%c'             %zu byte(s)\n", ch, sizeof(ch));
    printf("int        %d               %zu byte(s)\n", num, sizeof(num));
    printf("float      %.6f            %zu byte(s)\n", f, sizeof(f));
    printf("double     %.6lf           %zu byte(s)\n", d, sizeof(d));
    printf("-------------------------------------------\n");

    return 0;
}