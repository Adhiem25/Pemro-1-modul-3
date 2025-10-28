#include <stdio.h>

int main() {
    int x;
    int hari, sisa_detik_1;
    int jam, sisa_detik_2;
    int menit, sisa_detik_3;

    printf("Jumlah detik : ");
    scanf("%d", &x);

    hari = x / 86400;
    sisa_detik_1 = x % 86400;

    jam = sisa_detik_1 / 3600;
    sisa_detik_2 = sisa_detik_1 % 3600;

    menit = sisa_detik_2 / 60;
    sisa_detik_3 = sisa_detik_2 % 60;

    if (hari > 0) {
        printf("%d hari %02d:%02d:%02d\n", hari, jam, menit, sisa_detik_3);
    } else {
        printf("%02d:%02d:%02d\n", jam, menit, sisa_detik_3);
    }

    return 0;
}
