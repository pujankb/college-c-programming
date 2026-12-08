#include <stdio.h>

// Defining the union
union Value {
    int int_val;
    float float_val;
};

int main() {
    union Value val;

    // 1. Assigning and printing the integer
    val.int_val = 42;
    printf("Stored integer: %d\n", val.int_val);
    // 2. Assigning and printing the float
    val.float_val = 3.14f;
    printf("Stored float: %.2f\n", val.float_val);
    // 3. Printing the integer again to see the overwriting effect
    printf("Integer after float assignment (corrupted): %d\n", val.int_val);
    return 0;
}

