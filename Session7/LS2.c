#include <stdio.h>

// Hàm tính giai thừa của số nguyên dương n
// n! = 1 * 2 * 3 * ... * n
long long factorial(int n) {
    // Kiểm tra n có hợp lệ không (n phải >= 0)
    if (n < 0) {
        // Trả về -1 để báo lỗi nếu n âm
        return -1;
    }

    // Khởi tạo biến kết quả
    // Giai thừa luôn bắt đầu từ 1
    long long result = 1;

    // Duyệt từ 1 đến n và nhân dồn vào result
    for (int i = 1; i <= n; i++) {
        // Mỗi bước: result = result * i
        result = result * i;
    }

    // Trả về kết quả cuối cùng sau vòng lặp
    return result;
}

// Ví dụ minh họa sử dụng hàm factorial
int main() {
    int n;

    // Nhập n từ bàn phím
    printf("Nhap n: ");
    scanf("%d", &n);

    long long kq = factorial(n);

    // Kiểm tra xem có lỗi (n âm) hay không
    if (kq == -1) {
        printf("Loi: n phai la so nguyen khong am!\n");
    } else {
        printf("Giai thua cua %d la %lld\n", n, kq);
    }

    return 0;
}