
#include <stdio.h>
#include <ctype.h>

void chuThuong(char *s) {
    while (*s) {
        *s = tolower((unsigned char)*s);
        s++;
    }
}

void chuHoa(char *s) {
    while (*s) {
        *s = toupper((unsigned char)*s);
        s++;
    }
}

int main() {
    char s[100], a[100];

    printf("Nhap chuoi: ");
    fgets(s, sizeof(s), stdin);

    for (int i = 0; s[i]; i++) a[i] = s[i];
    a[strlen(s)] = '\0';

    chuThuong(s);
    chuHoa(a);

    printf("Chu thuong: %s", s);
    printf("Chu HOA: %s", a);
    return 0;
}
