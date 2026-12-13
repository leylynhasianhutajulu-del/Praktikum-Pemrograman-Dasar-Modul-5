#include <stdio.h>
#include <string.h>

void trim(char s[]) {
    int len = strlen(s);
    while (len > 0 && (s[len-1] == ' ' || s[len-1] == '\t' || s[len-1] == '\r')) {
        s[--len] = '\0';
    }
}

void Biodata(int tahunLahir, char nama[], char asal[]) {
    int tahun_sekarang = 2020;
    int umur = tahun_sekarang - tahunLahir;

    printf("Perkenalkan Nama Saya : %s\n", nama);
    printf("Umur Saya : %d\n", umur);
    printf("Saya Adalah Angkatan : %d\n", tahun_sekarang);
    printf("Asal Saya dari : %s\n", asal);
}

int main(void) {
    int tahunLahir;
    char nama[1001], asal[1001];
    int c;

    while (scanf("%d", &tahunLahir) == 1) {
        /* buang sisa baris setelah angka */
        while ((c = getchar()) != '\n' && c != EOF);

        if (fgets(nama, sizeof(nama), stdin) == NULL) break;
        if (fgets(asal, sizeof(asal), stdin) == NULL) break;

        nama[strcspn(nama, "\r\n")] = '\0';
        asal[strcspn(asal, "\r\n")] = '\0';
        trim(nama);
        trim(asal);

        Biodata(tahunLahir, nama, asal);
    }

    return 0;
}