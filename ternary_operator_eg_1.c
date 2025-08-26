#include <stdio.h>

int main() {
    
    // ternary operator ? = shorthand for if-else statement

    //(condition) ? value_if_true : value_if_false;

    int x = 9;
    int y = 2;
    int max = (x > y) ? x : y;

    printf("%d", max);


    return 0;
}