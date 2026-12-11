
#include <stdio.h>
#include <ctype.h>

void titleCase(char *s) {
    int dauTu = 1;

    while (*s) {
        if (*s == ' ')
            dauTu = 1;
        else {
            if (dauTu)
                *s = toupper((unsigned char)*s);
            else
                *s = tolower((unsigned char)*s);
            dauTu = 0;
        }
        s++;
    }
}

int main() {
    char s[100];

    printf("Nhap chuoi: ");
    fgets(s, sizeof(s), stdin);

    titleCase(s);
    printf("Ket qua: %s", s);
    return 0;
}
