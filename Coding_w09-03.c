#include <stdio.h>

int main() {
    int i;
    for (i = 1; i <= 10; i++) {
        if (i == 6) {
            continue;   // ข้ามเลข 6
        }
        printf("%d ", i);
    }
    return 0;
}