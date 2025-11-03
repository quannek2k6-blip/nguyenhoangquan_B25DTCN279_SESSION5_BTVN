#include <stdio.h>
int main() {
    float salary_coefficient, bonus, total_salary;
    int number_of_working_days, position_allowance;
    const float EMPLOYEE = 500000, TEAM_LEADER = 1000000, MANAGER = 2000000;

    printf("Nhap he so luong: ");
    scanf("%f", &salary_coefficient);
    printf("Nhap so ngay lam viec trong thang: ");
    scanf("%d", &number_of_working_days);
    printf("Nhap phu cap chuc vu (1 - Nhan vien, 2 - Truong nhom, 3 - Quan ly): ");
    scanf("%d", &position_allowance);

    bonus = (number_of_working_days - 26) * 200000;

    switch (position_allowance)
    { 
    case 1:
        position_allowance = EMPLOYEE;
        break;
    case 2:
        position_allowance = TEAM_LEADER;
        break;
    case 3:
        position_allowance = MANAGER;
        break;
    }
    total_salary = salary_coefficient * 160000 * number_of_working_days + position_allowance + bonus;
    printf("Tong luong trong thang: %.2f VND\n", total_salary);
}