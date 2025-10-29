#include <stdio.h>
#include <string.h>

int main(){
    int angka1;
    int angka2;

    printf("Masukan angka pertama: ");
    scanf("%d", &angka1);

    printf("Masukan angka kedua: ");
    scanf("%d", &angka2);

    printf("Hasil penjumlahan %d dan %d adalah %d\n", angka1, angka2, angka1 + angka2);
    printf("Hasil pengurangan %d dan %d adalah %d\n", angka1, angka2, angka1 - angka2);
    printf("Hasil perkalian %d dan %d adalah %d\n", angka1, angka2, angka1 * angka2);
    printf("Hasil pembagian %d dan %d adalah %d", angka1, angka2, angka1 / angka2);



    return 0;
}