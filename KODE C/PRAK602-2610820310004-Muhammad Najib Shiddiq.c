#include <stdio.h>

int main() {
    int n, i;
    int zetsu[100];

    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        scanf("%d", &zetsu[i]);
        zetsu[i] = zetsu[i] * (i + 1);
    }

    for (i = 0; i < n; i++) {
        if (i > 0) {
            printf(" ");
        }
        printf("%d", zetsu[i]);
    }

    printf("\n");
    return 0;
}