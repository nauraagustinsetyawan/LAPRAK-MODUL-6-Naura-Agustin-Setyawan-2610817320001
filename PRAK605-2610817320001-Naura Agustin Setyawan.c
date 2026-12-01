#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, i, j, k, total, jumlah = 0;
    int angka[10000];
    char kata[50];

    scanf("%d", &n);

    // baca semua kata, simpan hanya yang berupa angka
    while (jumlah < 2 * n * n && scanf("%s", kata) == 1) {
        if (kata[0] >= '0' && kata[0] <= '9') {
            angka[jumlah] = atoi(kata);
            jumlah++;
        }
    }

    // angka[0 .. n*n-1] = matriks A, sisanya matriks B
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            total = 0;
            for (k = 0; k < n; k++)
                total += angka[i*n + k] * angka[n*n + k*n + j];
            printf("%d", total);
            if (j < n - 1) printf(" ");
        }
        printf("\n");
    }
    return 0;
}