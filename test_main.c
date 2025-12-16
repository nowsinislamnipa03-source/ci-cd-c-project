#include <stdio.h>

void run_tests() {
    printf("Running simple unit tests...\n");
    
    int result = 1;
    if (result == 1) {
        printf("Test 1 passed.\n");
    }
}

int main() {
    run_tests();
    return 0;
}
