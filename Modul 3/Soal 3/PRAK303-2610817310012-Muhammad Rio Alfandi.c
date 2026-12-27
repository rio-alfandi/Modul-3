#include <stdio.h>
int main() {
    int angka;

    scanf("%d", &angka);

    if (angka > 0) {
        printf("Positif\n");
    } else if (angka < 0) {
        printf("Negatif\n");
    } else {
        printf("Nol\n");
    }
    
    return 0;
}
