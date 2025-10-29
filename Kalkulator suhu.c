#include <stdio.h>

int main() {
    float celcius, hasil;
    int pilihan;

    printf("Masukan Suhu Dalam Celcius = ");
    scanf("%f", &celcius);

    while (1) { // perulangan tak hingga, akan berhenti jika pilih 99
        printf("\n===== Kalkulator Suhu =====\n");
        printf("1. Reamur\n");
        printf("2. Fahrenheit\n");
        printf("3. Kelvin\n");
        printf("99. Keluar\n");
        printf("Pilih konversi suhu: ");
        scanf("%d", &pilihan);

        switch (pilihan) {
            case 1:
                hasil = (4.0 / 5.0) * celcius;
                printf("Hasil dalam Reamur = %.2f R\n", hasil);
                break;
            case 2:
                hasil = (9.0 / 5.0) * celcius + 32;
                printf("Hasil dalam Fahrenheit = %.2f F\n", hasil);
                break;
            case 3:
                hasil = celcius + 273.15;
                printf("Hasil dalam Kelvin = %.2f K\n", hasil);
                break;
            case 99:
                printf("Keluar dari program...\n");
                return 0; // keluar dari program
            default:
                printf("Pilihan tidak valid! Coba lagi.\n");
                break;
        }
    }

    return 0;
}
