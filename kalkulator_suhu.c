#include <stdio.h>
int main() {
    
    float celcius, hasil; // digunakan untk menyimpan bilangan pecahan atau desimal
    int i; // mendeklarasikan variabel i

    printf("Masukan Suhu (Celcius) : ");
    scanf("%f", &celcius); // %f digunakan untuk menginput angka desimal 

    while (1) { //melakukan perulangan tanpa henti

    printf("\n===== Kalkulator Suhu =====\n"); 
    printf("1. Reamur\n");
    printf("2. Fahrenheit\n");
    printf("3. Kelvin\n");
    printf("99. Keluar\n");
    printf("Pilih konversi suhu: ");
    scanf("%d", &i); //Menampilkan pilihan lalu pengguna di wajibkan memilih dengan memasukkan angka 1, 2, 3, 99

    switch (i) { //percabangan switch-case digunakan untuk menjalankan bagian program yang sesuai dengan pilihan pengguna
    case 1:
        hasil = celcius * (4.0 / 5.0); // rumus reamur
        printf("Hasil suhu Reamur : %.2f R\n", hasil); // %.2f digunakan untuk menampilkan hasil desimal 2 angka di belakang koma
        break; 
    case 2:
        hasil = celcius * (9.0 / 5.0) + 32; // rumus fahrenheit
        printf("Hasil suhu Fahrenheit : %.2f F\n", hasil);
        break;
    case 3:
        hasil = celcius + 273.15; // rumus kelvin
        printf("Hasil suhu  Kelvin : %.2f K\n", hasil);
        break;
    case 99:
        printf("Keluar\n");
        return 0; // keluar dari program
    default: // untuk menangani kemungkinan yang tidak cocok dengan case mana pun
        printf("Pilihan tidak valid! Coba lagi.\n");
        break;
        }
    }

    return 0;
}
