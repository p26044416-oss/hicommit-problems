
#include <stdio.h>

int main() {
    int n, x;
    int duong = 0, am = 0, khong = 0;
    int i = 0;

    scanf("%d", &n);

    while (i < n) {
        scanf("%d", &x);

        if (x > 0) {
            duong++;
        } else if (x < 0) {
            am++;
        } else {
            khong++;
        }

        i++;
    }

    printf("%d %d %d", duong, am, khong);

    return 0;
}
