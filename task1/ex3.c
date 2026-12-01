#include <stdio.h>

int compare(int *a, int *b, int length) {
    if (a == NULL || b == NULL) {
        return 0;
    }

    for (int i = 0; i < length; i++) {
        if (a[i] != b[i]) {
            return 0;
        }
    }


    return 1;
}

int main(void) {
    int x[3] = {1, 2, 3};
    int y[3] = {1, 2, 3};
    int z[3] = {1, 2, 4};

    printf("identical: %d (expected 1)\n", compare(x, y, 3));
    printf("different: %d (expected 0)\n", compare(x, z, 3));
    printf("first pointer NULL: %d (expected 0)\n", compare(NULL, y, 3));
    printf("second pointer NULL: %d (expected 0)\n", compare(x, NULL, 3));
    printf("match within length 2: %d (expected 1)\n", compare(x, z, 2));
    printf("length 0: %d (expected 1)\n", compare(x, z, 0));
    return 0;
}
