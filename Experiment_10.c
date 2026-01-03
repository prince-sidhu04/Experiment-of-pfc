#include <stdio.h>

int main() {
    int a, b, ch;

    printf("1.Add  2.Sub  3.Mul  4.Div\n");
    scanf("%d", &ch);

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    switch (ch) {
        case 1: printf("Result = %d", a + b); break;
        case 2: printf("Result = %d", a - b); break;
        case 3: printf("Result = %d", a * b); break;
        case 4: printf("Result = %d", a / b); break;
        default: printf("Invalid choice");
    }

    return 0;
}
