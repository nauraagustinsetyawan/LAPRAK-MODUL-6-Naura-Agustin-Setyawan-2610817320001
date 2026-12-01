#include <stdio.h>

int main() {
    int n1, n2, i;
    int baris1[100];
    int baris2[100];
    int hasil[100];

    scanf("%d %d", &n1, &n2);

    if (n1 != n2) {
        printf("Jumlah tidak sama\n");
        return 0;
    }

    for (i = 0; i < n1; i++) {
        scanf("%d", &baris1[i]);
    }

    for (i = 0; i < n2; i++) {
        scanf("%d", &baris2[i]);
    }

    for (i = 0; i < n1; i++) {
        hasil[i] = baris1[i] * baris2[i];
    }

    for (i = 0; i < n1; i++) {
        printf("%d", hasil[i]);
        if (i < n1 - 1) printf(" ");
    }
    printf("\n");

    return 0;
}