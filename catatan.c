#include <stdio.h>
#include <stdlib.h>

double tambah(double a, double b) { return a + b; }
double kurang(double a, double b) { return a - b; }
double kali(double a, double b)   { return a * b; }
double bagi(double a, double b)   { return a / b; }

int main() {
    double i, j, k;
    int a, b;

    do {
        system("cls");  

        printf("\n=== Program Kalkulator Aritmatika ===\n");
        printf("1. Penjumlahan (+)\n");
        printf("2. Pengurangan (-)\n");
        printf("3. Perkalian   (*)\n");
        printf("4. Pembagian   (/)\n");

        do {
            printf("Masukkan pilihan (1-4): ");
            if (scanf("%d", &a) != 1) {
                printf("Input tidak valid! Masukkan angka 1-4.\n");
                while (getchar() != '\n'); 
                a = 0; 
            } else if (a < 1 || a > 4) {
                printf("Pilihan harus antara 1 sampai 4!\n");
            }
        } while (a < 1 || a > 4);

        printf("Masukkan angka pertama : ");
        scanf("%lf", &i);
        printf("Masukkan angka kedua   : ");
        scanf("%lf", &j);

        switch (a) {
            case 1:
                k = tambah(i, j);
                printf("Hasil penjumlahan: %.2lf\n", k);
                break;
            case 2:
                k = kurang(i, j);
                printf("Hasil pengurangan: %.2lf\n", k);
                break;
            case 3:
                k = kali(i, j);
                printf("Hasil perkalian: %.2lf\n", k);
                break;
            case 4:
                if (j != 0) {
                    k = bagi(i, j);
                    printf("Hasil pembagian: %.2lf\n", k);
                } else {
                    printf("Error: tidak bisa membagi dengan nol!\n");
                }
                break;
        }

     
        do {
            printf("\nApakah ingin menghitung lagi? (1 = Ya, 0 = Tidak): ");
            if (scanf("%d", &b) != 1) {
                printf("Input tidak valid! Masukkan 1 atau 0.\n");
                while (getchar() != '\n');
                b = -1; 
            } else if (b != 0 && b != 1) {
                printf("Maaf silahkan pilih angka yang benar 1 (ya) atau 0 (tidak)!\n");
            }
        } while (b != 0 && b != 1);

    }
    while (b != 1);
    printf("\nTerima kasih telah menggunakan program ini!\n");

    return 0;
}
