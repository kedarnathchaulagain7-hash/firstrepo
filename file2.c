#include <stdio.h>
extern int count;  // Reference to `count` in file1.c
int main() {
    printf("Count from file1 = %d\n", count);
    return 0;
}
