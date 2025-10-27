#include <stdio.h>

int main() {
    int chiSoCu, chiSoMoi, soDien;
    long long tien = 0;

    printf("Nhap chi so dien cu: ");
    scanf("%d", &chiSoCu);
    printf("Nhap chi so dien moi: ");
    scanf("%d", &chiSoMoi);

    if (chiSoCu < 0 || chiSoMoi < 0 || chiSoMoi < chiSoCu) {
        printf("Du lieu khong hop le!\n");
        return 0;
    }

    soDien = chiSoMoi - chiSoCu;

    if (soDien <= 50) {
        tien = soDien * 10000;
    } else if (soDien <= 100) {
        tien = 50 * 10000 + (soDien - 50) * 15000;
    } else if (soDien <= 150) {
        tien = 50 * 10000 + 50 * 15000 + (soDien - 100) * 20000;
    } else if (soDien <= 200) {
        tien = 50 * 10000 + 50 * 15000 + 50 * 20000 + (soDien - 150) * 25000;
    } else {
        tien = 50 * 10000 + 50 * 15000 + 50 * 20000 + 50 * 25000 + (soDien - 200) * 30000;
    }

    printf("So dien tieu thu: %d kWh\n", soDien);
    printf("Tien dien phai tra: %lld VND\n", tien);

    return 0;
}

