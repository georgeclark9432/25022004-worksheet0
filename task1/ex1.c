#include <stdio.h>

int main(void) {
    int n = 5;
    int *ptr_to_n = &n;

    printf("n before: %d\n", n);
    *ptr_to_n = *ptr_to_n + 1;
    
    printf("n is now %d\n", n);

    printf("address of n: %p\n", (void*)&n);
    printf("ptr_to_n holds %p\n", (void *)ptr_to_n);
    
    return 0;
}

