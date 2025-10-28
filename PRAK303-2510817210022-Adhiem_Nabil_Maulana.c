#include <stdio.h>

int main() {
    int N;

    printf("Jika N Bernilai : ");
    scanf("%d", &N);

    if (N > 0) {
        printf("Maka Bilangan Positif\n");
    } else if (N < 0) {
        printf("Maka Bilangan Negatif\n");
    } else if (N == 0) {
        printf("Maka Nol\n");
    } else {
        printf("Tidak dianggap\n");
    }
 
    return 0;
}
