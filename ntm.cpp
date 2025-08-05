#include <stdio.h>

int main() {
    int day, month, year;

  
    printf("Nhập ngày: ");
    scanf("%d", &day);
    printf("Nhập tháng: ");
    scanf("%d", &month);
    printf("Nhập năm: ");
    scanf("%d", &year);


    int daysInMonth;

    if (month == 1 || month == 3 || month == 5 || month == 7 || month == 8 || month == 10 || month == 12) {
        daysInMonth = 31;
    } else if (month == 4 || month == 6 || month == 9 || month == 11) {
        daysInMonth = 30;
    } else if (month == 2) {
       
        if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0)) {
            daysInMonth = 29;
        } else {
            daysInMonth = 28;
        }
    } else {
        printf("Tháng không hợp lệ.\n");
        return 1;
    }

    // Tính ngày kế tiếp
    if (day < 1 || day > daysInMonth) {
        printf("Ngày không hợp lệ.\n");
        return 1;
    }

    if (day < daysInMonth) {
        day++;
    } else {
        day = 1;
        if (month == 12) {
            month = 1;
            year++;
        } else {
            month++;
        }
    }

    printf("Ngày kế tiếp là: %02d/%02d/%04d\n", day, month, year);

}