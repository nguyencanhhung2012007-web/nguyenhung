
#include <stdio.h>
#include <string.h>

void daoNguoc(char *s) {
    char *p = s, *q = s;
    char t;

    while (*q) q++;
    q--;

    while (p < q) {
        t = *p;
        *p = *q;
        *q = t;
        p++;
        q--;
    }
}

int main() {
    char s[100];

    printf("Nhap chuoi: ");
    fgets(s, sizeof(s), stdin);
    s[strcspn(s, "\n")] = '\0';

    daoNguoc(s);
    printf("Chuoi dao nguoc: %s", s);
    return 0;
}
