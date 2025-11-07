#include <stdio.h>

int main() {
    int num, count = 0, sum = 0;
    float avg;

    while (1) {
        printf("Nhap so (nhap 0 de dung): ");
        scanf("%d", &num);

        if (num == 0)
            break;

        sum += num;
        count++;
    }

    if (count > 0) {
        avg = (float)sum / count;
        printf("Tong: %d\n", sum);
        printf("Trung binh: %.1f\n", avg);
    } else {
        printf("Khong co so nao duoc nhap.\n");
    }

    return 0;
}

