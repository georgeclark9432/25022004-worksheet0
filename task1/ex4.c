#include <stdio.h>

int main(void) {
    FILE *f = fopen("numbers.txt", "r");
    if (!f) {
        printf("Could not open numbers.txt\n");
        return 1;
    }

    int x;
    int sum = 0;
    while (fscanf(f, "%d", &x) == 1) {
        sum += x;
    }

    fclose(f);
    printf("Sum: %d\n", sum);   
    return 0;
}