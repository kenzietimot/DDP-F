#include <stdio.h>

int main() {
    double angka1, angka2; 
    double hasil;
    int pilihan;

    printf("\nPilih Menu:\n");
    printf("1. Penjumlahan (+)\n");
    printf("2. Pengurangan (-)\n");
    printf("3. Perkalian   (*)\n");
    printf("4. Pembagian   (/)\n");
    printf("Masukkan pilihan (1-4): ");
    scanf("%d", &pilihan);

    printf("=== Aritmatika ===\n");
    printf("Masukkan angka pertama : ");
    scanf("%lf", &angka1);
    printf("Masukkan angka kedua   : ");
    scanf("%lf", &angka2);

    switch(pilihan) {
        case 1:
            hasil = angka1 + angka2;
            printf("Hasil penjumlahan: %.2lf\n", hasil);
            break;
        case 2:
            hasil = angka1 - angka2;
            printf("Hasil pengurangan: %.2lf\n", hasil);
            break;
        case 3:
            hasil = angka1 * angka2;
            printf("Hasil perkalian: %.2lf\n", hasil);
            break;
        case 4:
            if (angka2 != 0) {
                hasil = angka1 / angka2;
                printf("Hasil pembagian: %.2lf\n", hasil);
            } else {
                printf("Error: tidak bisa dibagi dengan nol!\n");
            }
            break;
        default:
            printf("Pilihan tidak valid.\n");
    }
    return 0;
}
