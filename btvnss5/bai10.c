#include <stdio.h>
int main() {
    float electricityusage, electricityconsumption, additionalfee, totalbill;
    int consumertype;

    const float ADDITIONAL_FEE_FAMILY = 0.05, ADDITIONAL_FEE_BUSINESS = 0.1, ADDITIONAL_FEE_PRODUCTION = 0.08;
    const float PRICE_LEVEL_1 = 1500, PRICE_LEVEL_2 = 2000, PRICE_LEVEL_3 = 2500, PRICE_LEVEL_4 = 3000;

    printf("Nhap vaoso dien tieu thu trong thang (kWh): ");
    scanf("%f", &electricityusage);
    printf("Nhap vao loai ho tieu thu: ");
    scanf("%d", &consumertype);

    if (electricityusage <= 50) {
        electricityconsumption = electricityusage * PRICE_LEVEL_1;
    } else if (electricityusage <= 100) {
        electricityconsumption = 50 * PRICE_LEVEL_1 + (electricityusage - 50) * PRICE_LEVEL_2;
    } else if (electricityusage <= 200) {
        electricityconsumption = 50 * PRICE_LEVEL_1 + 50 * PRICE_LEVEL_2 + (electricityusage - 100) * PRICE_LEVEL_3;
    } else {
        electricityconsumption = 50 * PRICE_LEVEL_1 + 50 * PRICE_LEVEL_2 + 100 * PRICE_LEVEL_3 + (electricityusage - 200) * PRICE_LEVEL_4;
    }
    switch (consumertype)
    {
    case 1:
        additionalfee = electricityconsumption * ADDITIONAL_FEE_FAMILY;
        break;
    case 2:
        additionalfee = electricityconsumption * ADDITIONAL_FEE_BUSINESS;
        break;
    case 3:
        additionalfee = electricityconsumption * ADDITIONAL_FEE_PRODUCTION;
        break;
    }
    totalbill = electricityconsumption + additionalfee;
    printf("So tien dien phai tra trong thang: %.2f VND\n", totalbill);
}