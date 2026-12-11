
#include <stdio.h>
#include <ctype.h>

void xoaTrang(char *s) {
    char *p = s, *q = s;

    while (*p == ' ') p++;

    while (*p) {
        if (*p != ' ' || (q > s && *(q-1) != ' '))
            *q++ = *p;
        p++;
    }

    if (q > s && *(q-1) == ' ') q--;
    *q = '\0';
}

int main() {
    char s[200];

    printf("Nhap chuoi: ");
    fgets(s, sizeof(s), stdin);

    xoaTrang(s);
    printf("Ket qua: %s", s);
    return 0;
}
