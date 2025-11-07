#include <stdio.h>

int main() {
    float num, sum = 0;
    int count = 0;

    while (1) {
        printf("Nhap so (nhap so 0 de dung): ");
        scanf("%f", &num);

        if (num == 0)
            break;  

        sum += num; 
        count++;     
    }

    if (count > 0) {
        printf("Tong: %.0f\n", sum);
        printf("Trung binh: %.1f\n", sum / count);
    } else {
        printf("Khong co so nào duoc nhap.\n");
    }

    return 0;
}
