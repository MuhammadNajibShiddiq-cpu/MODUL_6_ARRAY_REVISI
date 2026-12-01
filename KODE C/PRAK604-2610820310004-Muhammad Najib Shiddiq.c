#include <stdio.h>
#include <string.h>
#include <ctype.h>

void bacaBaris(char s[]) {
    fgets(s, 200, stdin);
    int p = strlen(s);

    while (p > 0 && isspace((unsigned char)s[p - 1])) {
        s[--p] = '\0';
    }
}

int main() {
    char kode[200], pesan[200], hasil[200];
    int i, bintang = 0, pagar = 0;

    bacaBaris(kode);
    bacaBaris(pesan);

    if (strlen(kode) != strlen(pesan)) {
        printf("Panjang kalimat berbeda, pesan palsu\n");
        return 0;
    }

    for (i = 0; i < (int)strlen(kode); i++) {
        if (kode[i] == pesan[i]) {
            if (kode[i] == ' ') {
                hasil[i] = ' ';
            } else {
                hasil[i] = '*';
                bintang++;
            }
        } else {
            hasil[i] = '#';
            pagar++;
        }
    }

    hasil[i] = '\0';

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