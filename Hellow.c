#include <stdio.h>
#include <stdlib.h> 

double tambah(double a, double b) {
    return a + b;
}

double kurang(double a, double b) {
    return a - b;
}

double kali(double a, double b) {
    return a * b;
}

double bagi(double a, double b) {
    return a / b;
}

int main() {
    double angka1, angka2, hasil;
    int pilihan, ulang;

    do {
        system("cls");  

        printf("\nPilih operasi:\n");
        printf("1. Penjumlahan (+)\n");
        printf("2. Pengurangan (-)\n");
        printf("3. Perkalian   (*)\n");
        printf("4. Pembagian   (/)\n");
        printf("Masukkan pilihan (1-4): ");
        scanf("%d", &pilihan);

        printf("=== Program Aritmatika ===\n");
        printf("Masukkan angka pertama : ");
        scanf("%lf", &angka1);
        printf("Masukkan angka kedua   : ");
        scanf("%lf", &angka2);

        switch(pilihan) {
            case 1:
                hasil = tambah(angka1, angka2);
                printf("Hasil penjumlahan: %.2lf\n", hasil);
                break;
            case 2:
                hasil = kurang(angka1, angka2);
                printf("Hasil pengurangan: %.2lf\n", hasil);
                break;
            case 3:
                hasil = kali(angka1, angka2);
                printf("Hasil perkalian: %.2lf\n", hasil);
                break;
            case 4:
                if (angka2 != 0) {
                    hasil = bagi(angka1, angka2);
                    printf("Hasil pembagian: %.2lf\n", hasil);
                } else {
                    printf("Error: tidak bisa membagi dengan nol!\n");
                }
                break;
            default:
                printf("Pilihan tidak valid.\n");
        }
        printf("\nApakah ingin menghitung lagi? (1 = Ya, 0 = Tidak): ");
        scanf("%d", &ulang);

    } while (ulang == 1);
    printf("\nTerima kasih telah menggunakan program ini!\n");

    return 0;
}
