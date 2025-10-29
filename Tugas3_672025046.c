#include <stdio.h>
int main() {

float a,b;
int i;

printf("Masukan Suhu (Celcius) : ");
scanf("%f", &a);

while (1) {
    printf("\nKalkulator Suhu\n"); 
    printf("1. Reamur\n");
    printf("2. Fahrenheit\n");
    printf("3. Kelvin\n");
    printf("4. Keluar\n");
    printf("Pilih dong : ");
    scanf("%d", &i); 

switch (i) { 
    case 1:
        b = a * (4.0 / 5.0); 
        printf("Hasil suhu Reamur : %.2f R\n", b); 
        break; 
    case 2:
        b = a * (9.0 / 5.0) + 32; 
        printf("Hasil suhu Fahrenheit : %.2f F\n", b);
        break;
    case 3:
        b = a + 273.15; 
        printf("Hasil suhu  Kelvin : %.2f K\n", b);
        break;
    case 4:
        printf("Mantab wok\n");
        return 0; 

    default: 
        printf("Pilih yg bener bos\n");
        break;
        }
    }

    return 0;
}
