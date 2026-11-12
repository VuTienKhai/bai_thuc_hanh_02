#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
    char hoten[30];
    int masv;
    float d1, d2, d3;
} SV;

void nhap(SV *a, int n) {
    int i;
    for (i = 0; i < n; i++) {
        printf("\n--- Nhap sinh vien thu %d ---\n", i + 1);
        printf("Nhap ma sv: ");
        scanf("%d", &((a + i)->masv));

        printf("Nhap ho ten: ");
        getchar();
        fgets((a + i)->hoten, sizeof((a + i)->hoten), stdin);
        (a + i)->hoten[strlen((a + i)->hoten) - 1] = '\0';

        printf("Nhap diem 1: ");
        scanf("%f", &((a + i)->d1));
        printf("Nhap diem 2: ");
        scanf("%f", &((a + i)->d2));
        printf("Nhap diem 3: ");
        scanf("%f", &((a + i)->d3));
    }
}

void in(SV *a, int n) {
    int i;
    for (i = 0; i < n; i++) {
        printf("Ma sv: %d; Ho ten: %s; D1: %.2f; D2: %.2f; D3: %.2f\n",
               (a + i)->masv, (a + i)->hoten,
               (a + i)->d1, (a + i)->d2, (a + i)->d3);
    }
}

int main() {
    SV *a;
    int n;

    do {
        printf("Nhap so luong sinh vien: ");
        scanf("%d", &n);
    } while (n <= 0);

    a = (SV *)malloc(n * sizeof(SV));
    if (a == NULL) {
        printf("Khong du bo nho!\n");
        return 1;
    }

    nhap(a, n);
    printf("\nDanh sach sinh vien:\n");
    in(a, n);

    free(a);
    a = NULL;
    return 0;
}
