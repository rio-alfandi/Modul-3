#include <stdio.h>
int main() {
    int angka;

    scanf("%d", &angka);

    if (angka < 0 || angka >= 100) {
        printf("Anda Menginput Melebihi Limit Bilangan");
    } else if (angka >= 20 || angka == 10) {
        printf("Puluhan");
    } else if (angka > 10) {
        printf("Belasan");
    } else if (angka > 0) {
        printf("Satuan");
    } else {
        printf("Nol");
    }
    return 0;
}
