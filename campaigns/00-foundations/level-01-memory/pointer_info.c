#include <stdio.h>

int main() {
    int age = 20;
    int *ptr = &age;

    printf("Before modification:\n");
    printf("age = %d\n", age);
    printf("*ptr = %d\n", *ptr);

    *ptr = 25;

    printf("\nAfter modification:\n");
    printf("age = %d\n", age);
    printf("*ptr = %d\n", *ptr);

    return 0;
}
