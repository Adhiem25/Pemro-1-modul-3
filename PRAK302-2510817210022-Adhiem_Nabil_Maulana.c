#include <stdio.h>

int main() {
    int nilai;

    printf("Nilai Mahasiswa : ");
    scanf("%d", &nilai);

    if (nilai >= 80) {
        printf("Dapat Grade = A\n");
    } else if (nilai >= 70) {
        printf("Dapat Grade = B\n");
    } else if (nilai >= 60) {
        printf("Dapat Grade = C\n");
    } else if (nilai >= 50) {
        printf("Dapat Grade = D\n");
    } else if (nilai < 50) {
        printf("Dapat Grade = E\n");
    } else {
        printf("Tidak valid ygy\n");
    }

    return 0;
}
