#include <stdio.h>

int main() {
    int i;

    // 1. for loop
    printf("For loop:\n");
    for (i = 1; i <= 5; i++) {
        printf("%d ", i);
    }

    // 2. while loop
    printf("\n\nWhile loop:\n");
    i = 1;
    while (i <= 5) {
        printf("%d ", i);
        i++;
    }

    // 3. do-while loop
    printf("\n\nDo-while loop:\n");
    i = 1;
    do {
        printf("%d ", i);
        i++;
    } while (i <= 5);

    printf("\n");
    return 0;
}