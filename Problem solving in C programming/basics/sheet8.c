//Write a C program that declares a char type variable and stores the capital letter of the first character of your name. Then: 1. Print the character using %c 2. In the next line, print the same variable using %d Input No input. Output First line: the character Second line: the integer (ASCII) value of that character//

#include <stdio.h>

int main() {
    char ch = 'S';

    printf("%c\n", ch);
    printf("%d", ch);

    return 0;
}
