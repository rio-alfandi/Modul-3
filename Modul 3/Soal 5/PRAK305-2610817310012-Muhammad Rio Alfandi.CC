#include <stdio.h>
int main() {

    int waktu;
    scanf("%d", &waktu);

    int hari = waktu / 86400;
    int jam = waktu % 86400 / 3600;
    int menit = waktu % 3600 / 60;
    int detik = waktu % 60;

    if (hari > 0) {
        printf("%d hari %02d:%02d:%02d", hari, jam, menit, detik);
    } else {
        printf("%02d:%02d:%02d", jam, menit, detik);
    }

    return 0;
}
