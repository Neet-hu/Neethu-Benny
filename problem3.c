#include <stdio.h>

int main() {
    int a, i, limit;

    printf("Enter a number: ");
    scanf("%d", &a);

    // If a is even, reduce by 1
    if (a % 2 == 0)
        limit = a - 1;
    else
        limit = a;

    for (i = 0; i < limit; i++) {
        printf("%d", 2 * i + 1);

        if (i < limit - 1) {
            printf(", ");
        }
    }

    return 0;
}
