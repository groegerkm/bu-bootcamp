#include <stdio.h> 

void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

void broken_swap(int a, int b) {
    int temp = a;
    a = b;
    b = temp;
} 

int main() {
    int x, y;
    x = 10;
    y = 20;
    printf("Before swap: %d %d\n", x, y);
    broken_swap(x, y);
    printf("After broken swap: %d %d\n", x, y); //fails because broken_swap only swaps local copies of x and y, not addresses
    swap(&x, &y);
    printf("After swap: %d %d\n", x, y);
    return 0;
}

  

