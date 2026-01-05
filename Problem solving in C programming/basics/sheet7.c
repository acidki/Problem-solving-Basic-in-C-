// Write a C program that declares: one integer variable with value 420 one double variable with value 3.1415 Then print the following in four separate lines: 1. Only the integer value 2. Only the double value 3. Integer value followed by double value 4. Double value followed by integer value Input No input. Output 420 3.1415 420 3.1415 3.1415 420//

#include <stdio.h>

int main() {
    int a = 420;
    double b = 3.1415;

    printf("%d\n", a);
    printf("%.4f\n", b);
    printf("%d %.4f\n", a, b);
    printf("%.4f %d", b, a);

    return 0;
}
