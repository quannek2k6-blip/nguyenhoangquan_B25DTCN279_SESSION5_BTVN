#include <stdio.h>
int main() {
    float a, b;
    char op;
    printf("Nhap hai so thuc a va b: ");
    scanf("%f %f", &a, &b);
    printf("Nhap toan tu (+, -, *, /): ");
    scanf(" %c", &op);
    switch(op) {
        case '+':
            printf("Ket qua: %.2f\n", a + b);
            break;
        case '-':
            printf("Ket qua: %.2f\n", a - b);
            break;
        case '*':
            printf("Ket qua: %.2f\n", a * b);
            break;
        case '/':
            if(b != 0) {
                printf("Ket qua: %.2f\n", a / b);
            } else {
                printf("Loi: Khong the chia cho 0.\n");
            }
            break;
        default:
            printf("Loi: Toan tu khong hop le.\n");
    }
}