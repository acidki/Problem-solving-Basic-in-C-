//Write a C program that takes three integer numbers as input and prints them in reverse order. Input Three integers. Output Print the integers in reverse order (third, second, first).//

#include <stdio.h>

int main() {
    int a, b, c;
    
    // Take three integer inputs
    scanf("%d %d %d", &a, &b, &c);
    
    // Print them in reverse order
    printf("%d %d %d\n", c, b, a);
    
    return 0;
}
