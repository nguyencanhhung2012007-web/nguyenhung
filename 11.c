
#include <stdio.h>
#include <ctype.h>

int demTu(char *s) {
    int dem = 0, trongTu = 0;

    while (*s) {
        if (isspace((unsigned char)*s))
            trongTu = 0;
        else if (!trongTu) {
            dem++;
            trongTu = 1;
        }
        s++;
    }
    return dem;
}

int main() {
    char s[200];

    printf("Nhap chuoi: ");
    fgets(s, sizeof(s), stdin);

    printf("So tu trong chuoi: %d", demTu(s));
    return 0;
}
