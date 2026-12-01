#include <stdio.h>

int main() {
    int baris, kolom, i, j;
    int matriks[100][100];

    scanf("%d %d", &baris, &kolom);

    for (i = 0; i < baris; i++) {
        for (j = 0; j < kolom; j++) {
            scanf("%d", &matriks[i][j]);
        }
    }

    for (i = 0; i < baris; i++) {
        for (j = 0; j < kolom; j++) {
            if (j > 0) {
                printf(" ");
            }
            printf("%d", matriks[i][j]);
        }
        printf("\n");
    }

    return 0;
}