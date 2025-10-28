#include <stdio.h>

int main() {
    int x, y, z;
    int a, b, c;

    printf("Nilai Pertama : ");
    scanf("%d", &x);
    printf("Nilai Kedua   : ");
    scanf("%d", &y);
    printf("Nilai Ketiga  : ");
    scanf("%d", &z);

    if (x < y && x < z) {
        if (y < z) {
            a = x; b = y; c = z;
        } else {
            a = x; b = z; c = y;
        }
    } else if (y < x && y < z) {
        if (x < z) {
            a = y; b = x; c = z;
        } else {
            a = y; b = z; c = x;
        }
    } else if (z < y && z < x) {
        if (y < x) {
            a = z; b = y; c = x;
        } else {
            a = z; b = x; c = y;
        }
    }

    printf("Hasil urutan : %d, %d, %d\n", a, b, c);

    return 0;
}
