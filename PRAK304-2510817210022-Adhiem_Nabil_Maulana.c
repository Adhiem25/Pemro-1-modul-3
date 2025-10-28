#include <stdio.h>

int main() {
    int bilangan;

    printf("Masukkan Bilangan Cacah : ");
    scanf("%d", &bilangan);

    if (bilangan > 0 && bilangan < 10) {
        printf("Bernilai Satuan\n");
    } else if (bilangan == 0) {
        printf("Bernilai Nol\n");
    } else if (bilangan >= 100) {
        printf("Anda Menginput Melebihi Limit Bilangan\n");
    } else if (bilangan > 19 && bilangan < 100) {
        printf("Bernilai Puluhan\n");
    } else if (bilangan > 10 && bilangan < 20) {
        printf("Bernilai Belasan\n");
    } else {
        printf("Tidak valid coy\n");
    }

    return 0;
}
