#include <stdio.h>

int main() {
    int n, i;
    int zetsu[100];
    int hasil[100];

    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        scanf("%d", &zetsu[i]);
    }

    for (i = 0; i < n; i++) {
        hasil[i] = zetsu[i] * (i + 1);
    }

    for (i = 0; i < n; i++) {
        printf("%d", hasil[i]);
        if (i < n - 1) printf(" ");
    }
    printf("\n");

    return 0;
}