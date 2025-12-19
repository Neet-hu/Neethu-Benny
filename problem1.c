#include <stdio.h>
#include <string.h>

struct Calculator {
    double a;
    double b;
    char operation[10];
};

double calculate(struct Calculator c) {
    if (strcmp(c.operation, "add") == 0)
        return c.a + c.b;
    else if (strcmp(c.operation, "subtract") == 0)
        return c.a - c.b;
    else if (strcmp(c.operation, "multiply") == 0)
        return c.a * c.b;
    else if (strcmp(c.operation, "divide") == 0) {
        if (c.b == 0) {
            printf("Division by zero not allowed\n");
            return 0;
        }
        return c.a / c.b;
    } else {
        printf("Invalid operation\n");
        return 0;
    }
}

int main() {
    struct Calculator c;

    printf("Enter first number: ");
    scanf("%lf", &c.a);

    printf("Enter second number: ");
    scanf("%lf", &c.b);

    printf("Enter operation (add / subtract / multiply / divide): ");
    scanf("%s", c.operation);

    printf("Result: %.2lf\n", calculate(c));
    return 0;
}
