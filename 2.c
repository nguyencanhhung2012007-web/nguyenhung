
#include <stdio.h>

void sapXep(int *a, int n) {
    int t;
    for (int i = 0; i < n-1; i++)
        for (int j = i+1; j < n; j++)
            if (*(a+i) > *(a+j)) {
                t = *(a+i);
                *(a+i) = *(a+j);
                *(a+j) = t;
            }
}

int main() {
    int a[100], n;
    printf("Nhap n: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++)
        scanf("%d", a+i);

    sapXep(a, n);

    printf("Tang dan: ");
    for (int i = 0; i < n; i++)
        printf("%d ", *(a+i));

    printf("\nGiam dan: ");
    for (int i = n-1; i >= 0; i--)
        printf("%d ", *(a+i));

    return 0;
}
