#include <stdio.h>

int main() {
    int seconds, i;

    printf("Enter countdown start (seconds): ");
    scanf("%d", &seconds);

    for (i = seconds; i >= 1; i--) {
        printf("%d...\n", i);
    }

    printf("Liftoff!\n");
    return 0;
}