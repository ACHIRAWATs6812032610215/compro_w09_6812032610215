#include <stdio.h>

int main() {
    int i = 1;

    while (i <= 10) {
        if (i == 6) {   // ถ้า i เท่ากับ 6 ให้ข้าม
            i++;
            continue;
        }
        printf("%d ", i);
        i++;
    }

    return 0;
}