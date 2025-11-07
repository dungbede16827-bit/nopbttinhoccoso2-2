#include <stdio.h>

int main() {
    int n, i, num, sum = 0;

    printf("nhap so luong phan tu trong day: ");
    scanf("%d", &n);

    printf("nhap cac so : ");
    for(i = 0; i < n; i++) {
        scanf("%d", &num);
        if(num % 2 != 0) { 
            sum += num;
        }
    }

    printf("tong so luong phan tu le trong day la: %d\n", sum);

    return 0;
}
