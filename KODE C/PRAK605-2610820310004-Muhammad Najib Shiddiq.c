#include <stdio.h>

int main() {
    int n, i, j, k;
    int A[50][50], B[50][50];

    scanf("%d", &n);

    printf("Matriks A\n");

    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            scanf("%d", &A[i][j]);
        }
    }

    printf("Matriks B\n");

    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            scanf("%d", &B[i][j]);
        }
    }

    printf("Matriks AXB\n");

    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            int jumlah = 0;

            for (k = 0; k < n; k++) {
                jumlah += A[i][k] * B[k][j];
            }

            if (j > 0) {
                printf(" ");
            }

            printf("%d", jumlah);
        }

        printf("\n");
    }

    return 0;
}