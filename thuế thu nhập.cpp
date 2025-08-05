#include <stdio.h>

float tinhThue(float thuNhap) {
    float thue ;

    if (thuNhap <= 5000000) {
        thue = thuNhap * 0.05;
    } else if (thuNhap <= 10000000) {
        thue = 5000000 * 0.05 + (thuNhap - 5000000) * 0.10;
    } else if (thuNhap <= 18000000) {
        thue = 5000000 * 0.05 + 5000000 * 0.10 + (thuNhap - 10000000) * 0.15;
    } else if (thuNhap <= 32000000) {
        thue = 5000000 * 0.05 + 5000000 * 0.10 + 8000000 * 0.15 + (thuNhap - 18000000) * 0.20;
    } else if (thuNhap <= 52000000) {
        thue = 5000000 * 0.05 + 5000000 * 0.10 + 8000000 * 0.15 + 14000000 * 0.20 + (thuNhap - 32000000) * 0.25;
    } else if (thuNhap <= 80000000) {
        thue = 5000000 * 0.05 + 5000000 * 0.10 + 8000000 * 0.15 + 14000000 * 0.20 +
               20000000 * 0.25 + (thuNhap - 52000000) * 0.30;
    } else {
        thue = 5000000 * 0.05 + 5000000 * 0.10 + 8000000 * 0.15 + 14000000 * 0.20 +
               20000000 * 0.25 + 28000000 * 0.30 + (thuNhap - 80000000) * 0.35;
    }

    return thue;
}

int main() {
    float thuNhap;

    printf("Nhap thu nhap ca nhan hang thang (VND): ");
    scanf("%f", &thuNhap);
    

    if (thuNhap < 0) {
        printf("Thu nhap khong hop le.\n");
     
    }

    float thuePhaiNop = tinhThue(thuNhap);

    printf("So tien thue phai nop la: %.0f VND\n", thuePhaiNop);

  
}