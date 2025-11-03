#include <stdio.h>
int main() {
    float salary;
    printf("Nhap muc luong cua ban (trieu dong): ");
    scanf("%f", &salary);
    if (salary <= 5) {
        printf("Thue thu nhap phai dong: %.2f", salary * 5 / 100);
    } else if (salary <= 10) {
        printf("Thue thu nhap phai dong: %.2f", salary * 10 / 100);
    } else if (salary > 10) {
        printf("Thue thu nhap phai dong: %.2f", salary * 15 / 100);
    } 
}