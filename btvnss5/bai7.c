#include <stdio.h>
int main() {
    char x;
    printf("Nhap mot ky tu: ");
    scanf("%c", &x);
    if ('a' <= x && x <= "z") {
        printf("Chu hoa tuong ung cua %c la %c\n", x, x - 32);
    } else if ('A' <= x && x <= 'Z') {
        printf("Chu thuong tuong ung cua %c la %c\n", x, x + 32);
    } else {
        printf("%c khong phai chu cai\n", x);
    }
    return 0;
}