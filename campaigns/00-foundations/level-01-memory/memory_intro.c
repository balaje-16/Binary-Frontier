#include <stdio.h>

int main() {
    int age = 20;
    float height = 175.5;
    char grade = 'A';

    printf("Age: %d\n", age);
    printf("Height: %.2f\n", height);
    printf("Grade: %c\n", grade);

    printf("\n--- Memory Addresses ---\n");

    printf("Address of age: %p\n", (void *)&age);
    printf("Address of height: %p\n", (void *)&height);
    printf("Address of grade: %p\n", (void *)&grade);

    return 0;
}
