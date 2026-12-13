# Tìm kiếm tuyến tính trong mảng một chiều (Linear Search)

## Thông tin bài tập
- **Trường:** UIT – Đại học Công nghệ Thông tin.
- **Học kỳ:** HK1.
- **Môn học:** Nhập môn lập trình.
- **Ngày thực hành:** 09/12/2026.
- **Ngôn ngữ:** C.

## Yêu cầu bài toán
- Nhập và xuất mảng một chiều gồm n phần tử.
- Nhập giá trị x cần tìm.
- Nếu tìm thấy, xuất chỉ số xuất hiện đầu tiên của x.
- Nếu không tìm thấy, thông báo "Khong co".

## Kiến thức áp dụng
- Mảng một chiều (Array).
- Vòng lặp `for`, `while`.
- Câu lệnh điều kiện `if...else`.
- Biến cờ `bool` (`true`, `false`).
- Câu lệnh `break`.
- Thuật toán tìm kiếm tuyến tính (Linear Search).

## Độ phức tạp thuật toán tìm kiếm
- Trường hợp tốt nhất: O(1).
- Trường hợp xấu nhất: O(n).

## Lưu ý
Sử dụng `break` để thoát vòng lặp ngay khi tìm thấy phần tử, tránh tăng sai chỉ số `i` và đồng thời phần dưới là 1 mã code là cách khác của hướng dẫn từ thầy và bạn cùng lớp 
```c
while (i < n && timthay == false)
    {
      // bổ sung thêm 
        if (a[i] == x)
        {
            timthay = true;
            break;
        }
           i++;
    }
```
