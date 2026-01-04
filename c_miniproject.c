#include <stdio.h>

int main() {
    int a, b, choice;

    printf("=== Bitwise Utility Tool ===\n");

    printf("Enter first integer: ");
    scanf("%d", &a);

    printf("Enter second integer: ");
    scanf("%d", &b);

    printf("\nChoose Bitwise Operation:\n");
    printf("1. AND (&)\n");
    printf("2. OR (|)\n");
    printf("3. XOR (^)\n");
    printf("4. Left Shift (<<)\n");
    printf("5. Right Shift (>>)\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    switch (choice) {
        case 1:
            printf("Result of AND: %d\n", a & b);
            break;

        case 2:
            printf("Result of OR: %d\n", a | b);
            break;

        case 3:
            printf("Result of XOR: %d\n", a ^ b);
            break;

        case 4:
            printf("Result of Left Shift (a << b): %d\n", a << b);
            break;

        case 5:
            printf("Result of Right Shift (a >> b): %d\n", a >> b);
            break;

        default:
            printf("Invalid choice!\n");
    }

    return 0;
}
