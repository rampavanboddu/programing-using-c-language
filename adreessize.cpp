#include <stdio.h>

int main() {
    // Declare variables of different types
    int i;
    float f;
    double d;
    char c;
    printf("Address of int variable (i): %p\n", (void*)&i);
    printf("Address of float variable (f): %p\n", (void*)&f);
    printf("Address of double variable (d): %p\n", (void*)&d);
    printf("Address of char variable (c): %p\n", (void*)&c);
    
    // Printing the sizes of each data type
    printf("\nSize of int: %zu bytes\n", sizeof(i));
    printf("Size of float: %zu bytes\n", sizeof(f));
    printf("Size of double: %zu bytes\n", sizeof(d));
    printf("Size of char: %zu byte\n", sizeof(c));
    
    return 0;
}

