#include <stdio.h>
#include <limits.h>

int main() {
    int a[] = {10, 5, 20, 8, 20, 3};  // Khởi tạo mảng bất kỳ
    int n = sizeof(a) / sizeof(a[0]);

    // Kiểm tra mảng có đủ phần tử hay không
    if (n < 2) {
        printf("Loi: Mang phai co it nhat 2 phan tu.\n");
        return 0;
    }

    int max1 = INT_MIN;  // Phần tử lớn nhất
    int max2 = INT_MIN;  // Phần tử lớn thứ hai

    // Tìm phần tử lớn nhất và lớn thứ hai
    for (int i = 0; i < n; i++) {
        if (a[i] > max1) {
            max2 = max1;   // Cập nhật lớn thứ hai
            max1 = a[i];   // Cập nhật lớn nhất
        } else if (a[i] > max2 && a[i] < max1) {
            max2 = a[i];
        }
    }

    // Kiểm tra xem có phần tử lớn thứ hai hay không
    if (max2 == INT_MIN) {
        printf("Khong co phan tu lon thu hai trong mang.\n");
    } else {
        printf("Phan tu lon nhat: %d\n", max1);
        printf("Phan tu lon thu hai: %d\n", max2);
    }

    return 0;
}
📌 Giải thích logic
max1 lưu giá trị lớn nhất.

max2 lưu giá trị lớn thứ hai (nhỏ hơn max1 nhưng lớn nhất trong phần còn lại).

Nếu tất cả phần tử bằng nhau (vd: {5, 5, 5}), sẽ không có phần tử lớn thứ hai → chương trình thông báo lỗi phù hợp.

🔍 Ví dụ chạy thử
Với mảng: {10, 5, 20, 8, 20, 3}
→ Lớn nhất: 20
→ Lớn thứ hai: 10

Nếu bạn muốn phiên bản nhập mảng từ bàn phím hoặc phiên bản tìm nhỏ nhất + nhỏ thứ hai, mình cũng có thể viết cho bạn!








