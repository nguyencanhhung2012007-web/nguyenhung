
#include <stdio.h>

int demTH(char *s) {
    int dem = 0;

    while (*s && *(s+1)) {
        if (*s == 't' && *(s+1) == 'h')
            dem++;
        s++;
    }
    return dem;
}

int main() {
    char s[200];

    printf("Nhap chuoi: ");
    fgets(s, sizeof(s), stdin);

    printf("So lan xuat hien 'th': %d", demTH(s));
    return 0;
}
