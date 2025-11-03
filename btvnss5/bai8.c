#include <stdio.h>
int main() {
    int m3, price_per_m3, total_price;
    printf("Nhap luong nuoc tieu thu (m3): ");
    scanf("%d", &m3);
    const int PRICE_1 = 6000, PRICE_2 = 7000, PRICE_3 = 8500, PRICE_4 = 10000;
    if (0<m3 && m3<=10) {
        total_price = m3 * PRICE_1;
        printf("Tong tien nuoc phai tra: %d VND\n", total_price);
    } else if (10<m3 && m3<=20) {
        total_price = 10 * PRICE_1 + (m3 - 10) * PRICE_2;
        printf("Tong tien nuoc phai tra: %d VND\n", total_price);
    } else if (20<m3 && m3<=30) {
        total_price = 10 * PRICE_1 + 10 * PRICE_2 + (m3 - 20) * PRICE_3;
        printf("Tong tien nuoc phai tra: %d VND\n", total_price);
    } else if (m3>30) {
        total_price = 10 * PRICE_1 + 10 * PRICE_2 + 10 * PRICE_3 + (m3 - 30) * PRICE_4;
        printf("Tong tien nuoc phai tra: %d VND\n", total_price);
    } else {
        printf("Loi: Luong nuoc tieu thu khong hop le.\n");
    }

}