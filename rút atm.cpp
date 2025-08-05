#include <stdio.h>

int main() {
    int a;

  
    printf("Nhập số tiền cần rút (bội số của 10,000): ");
    scanf("%d", &a);


    if (a <= 0) {
        printf(" Số tiền không hợp lệ. Phải lớn hơn 0.\n");
    } else{
    	if (a % 10000 != 0) {
        printf(" Số tiền không hợp lệ. Phải là bội số của 10,000.\n");
	}else {
    
        int c500;
        int c200;
        int c100;
        int c50;
        int c20;
        int c10;

       

        if (a >= 500000) {
            c500 = a / 500000;
            a = a % 500000;
        } else {
            c500 = 0;
        }

        if (a >= 200000) {
            c200 = a / 200000;
            a = a % 200000;
        } else {
            c200 = 0;
        }

        if (a >= 100000) {
            c100 = a / 100000;
            a = a % 100000;
        } else {
            c100 = 0;
        }

        if (a >= 50000) {
            c50 = a / 50000;
            a = a % 50000;
        } else {
            c50 = 0;
        }

        if (a >= 20000) {
            c20 = a / 20000;
            a = a % 20000;
        } else {
            c20 = 0;
        }

        if (a >= 10000) {
            c10 = a / 10000;
            a = a % 10000;
        } else {
            c10 = 0;
        }

        
        printf("\n✅ Số tờ tiền cần trả:\n");
        if (c500 > 0) {
            printf(" - %d x 500,000 VND\n", c500);
        } else {
            printf(" - 0 x 500,000 VND\n");
        }

        if (c200 > 0) {
            printf(" - %d x 200,000 VND\n", c200);
        } else {
            printf(" - 0 x 200,000 VND\n");
        }

        if (c100 > 0) {
            printf(" - %d x 100,000 VND\n", c100);
        } else {
            printf(" - 0 x 100,000 VND\n");
        }

        if (c50 > 0) {
            printf(" - %d x  50,000 VND\n", c50);
        } else {
            printf(" - 0 x  50,000 VND\n");
        }

        if (c20 > 0) {
            printf(" - %d x  20,000 VND\n", c20);
        } else {
            printf(" - 0 x  20,000 VND\n");
        }

        if (c10 > 0) {
            printf(" - %d x  10,000 VND\n", c10);
        } else {
            printf(" - 0 x  10,000 VND\n");
        }
    }

}
}
