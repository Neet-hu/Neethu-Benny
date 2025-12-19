#include <stdio.h>

int main() {
    int arr[] = {1,2,8,9,12,46,76,82,15,20,30};
    int n = sizeof(arr) / sizeof(arr[0]);
    int i, j;

    printf("{");

    for (i = 1; i <= 9; i++) {
        int count = 0;

        for (j = 0; j < n; j++) {
            if (arr[j] % i == 0) {
                count++;
            }
        }

        printf("%d: %d", i, count);

        if (i < 9) {
            printf(", ");
        }
    }

    printf("}");
    return 0;
}
