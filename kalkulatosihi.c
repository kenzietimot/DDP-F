#include <stdio.h>
#include <stdlib.h> // Diperlukan untuk fungsi system("cls") atau system("clear")

int main() {
    int pilihan;
    float celsius, hasil;

    // Bagian input suhu Celsius
    printf("Masukkan Suhu Dalam Celcius = ");
    scanf("%f", &celsius);

    // Perulangan While
    while (1) { // Perulangan tak terbatas, akan dihentikan dengan 'break'
        // Bersihkan layar terminal untuk tampilan yang lebih rapi
        // Di Windows gunakan system("cls"); di Linux/macOS gunakan system("clear");
        #ifdef _WIN32
            system("cls");
        #else
            system("clear");
        #endif

        // Tampilkan suhu Celsius yang sudah diinput dan menu
        printf("Suhu Dalam Celcius = %.2f\n", celsius);
        printf("========Kalkulator Suhu========\n");
        printf("1. Reamur\n");
        printf("2. Fahrenheit\n");
        printf("3. Kelvin\n");
        printf("99. Keluar\n");
        printf("Masukkan pilihan Anda: ");
        scanf("%d", &pilihan);

        // Percabangan Switch Case
        switch (pilihan) {
            case 1:
                hasil = celsius * 4 / 5;
                printf("Suhu %.2f Celcius sama dengan %.2f Reamur.\n", celsius, hasil);
                break;
            case 2:
                hasil = (celsius * 9 / 5) + 32;
                printf("Suhu %.2f Celcius sama dengan %.2f Fahrenheit.\n", celsius, hasil);
                break;
            case 3:
                hasil = celsius + 273.15;
                printf("Suhu %.2f Celcius sama dengan %.2f Kelvin.\n", celsius, hasil);
                break;
            case 99:
                printf("Terima kasih, program berakhir.\n");
                return 0; // Menghentikan program
            default:
                printf("Pilihan tidak valid. Silakan coba lagi.\n");
        }
        
        // Jeda agar pengguna bisa membaca hasil sebelum layar dibersihkan lagi
        printf("Tekan Enter untuk melanjutkan...");
        fflush(stdin); // Membersihkan buffer input
        getchar();
    }

    return 0;
}
