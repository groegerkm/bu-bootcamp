#include <stdio.h> 

void print_math(int a, int b) {
    printf("Sum: %d\n", a + b);
    printf("Product: %d\n", a * b);
}

int main() {
    int a, b;
    scanf("%d %d", &a, &b);
    print_math(a, b);
    return 0;
}
