#include <stdio.h>
#include <string.h>

int main() {
    char kode[100], pesan[100];
    int i, n;
    int bintang = 0, pagar = 0;
    char hasil[100];

    fgets(kode, sizeof(kode), stdin);
    fgets(pesan, sizeof(pesan), stdin);

    n = strlen(kode) - 1; // Menghilangkan karakter newline

    if (strlen(pesan) - 1 != n) {
        printf("Panjang kalimat berbeda, pesan palsu\n");
        return 0;
    }

    for (i = 0; i < n; i++) {
        if (kode[i] == ' ' && pesan[i] == ' ') {
            hasil[i] = ' ';
        } else if (kode[i] == pesan[i]) {
            hasil[i] = '*';
            bintang++;
        } else {
            hasil[i] = '#';
            pagar++;
        }
    }
    hasil[n] = '\0';

    printf("%s\n", hasil);
    printf("* = %d\n", bintang);
    printf("# = %d\n", pagar);

    if (bintang >= pagar) {
        printf("Pesan Asli\n");
    } else {
        printf("Pesan Palsu\n");
    }

    return 0;
}