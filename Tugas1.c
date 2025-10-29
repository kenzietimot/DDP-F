#include <stdio.h>
#include <string.h>

int main() {
    char nama[30];
    char nim[10];
    
    printf("===== Input Data Diri =====\n");
    printf("Masukan Nama: ");
    fgets(nama, sizeof(nama), stdin);

    nama[strcspn(nama, "\n")] = '\0';

    printf("Masukan NIM: ");
    scanf("%s", nim);

    printf("\n===== Data Anda =====\n");
    printf("Nama saya adalah %s dan NIM saya adalah %s\n", nama, nim);

    return 0;
}