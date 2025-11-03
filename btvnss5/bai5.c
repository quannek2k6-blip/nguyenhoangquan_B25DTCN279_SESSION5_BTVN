#include <stdio.h>
int main() {
    int age;
    printf("Nhap tuoi cua ban: ");
    scanf("%d", &age);
    if (0 < age && age <= 6) {
        printf("So tien ve: 0 VND\n");
    } else if (6 < age && age <= 18) {
        printf("So tien ve: 10000 VND\n");
    } else if (18 < age && age <= 60) {
        printf("So tien ve: 20000 VND\n");
    } else if (age > 60) {
        printf("So tien ve: 14000 VND\n");
    } else {
        printf("Tuoi khong hop le\n");
    }
}