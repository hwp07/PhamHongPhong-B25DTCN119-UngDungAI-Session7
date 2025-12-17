#include <stdio.h>

int sumArray(int arr[], int n) {
    int sum = 0;                                // Khởi tạo biến tổng bằng 0
    for (int i = 0; i < n; sum += arr[i++]);   // Duyệt mảng và cộng dồn từng phần tử vào sum
    return sum;                                // Trả về tổng
}

int main() {
    int arr[] = {1, 2, 3, 4, 5};
    int n = sizeof(arr) / sizeof(arr[0]);

    printf("Tong mang = %d\n", sumArray(arr, n));
    return 0;
}
