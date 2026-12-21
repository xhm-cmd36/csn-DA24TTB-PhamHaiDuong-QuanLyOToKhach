# Ứng dụng danh sách liên kết đơn để quản lý dữ liệu ô tô khách

## 1. Thông tin chung
- **Loại đồ án:** Đồ án Cơ sở ngành
- **Đơn vị:** Khoa Công nghệ thông tin – Trường Kỹ thuật và Công nghệ, Trường Đại học Trà Vinh
- **Năm thực hiện:** 2026
- **Giảng viên hướng dẫn:** Lê Minh Tự

## 2. Thông tin sinh viên & Liên hệ
| Họ và tên | Lớp | MSSV | Email | Số điện thoại |
| :--- | :--- | :--- | :--- | :--- |
| Phạm Hải Dương | DA24TTB | 110124041 | 110124041@st.tvu.edu.vn | 0968575744 |

## 3. Giới thiệu đề tài
Chương trình quản lý thông tin ô tô khách bằng ngôn ngữ **C (chuẩn C11)**, ứng dụng cấu trúc **danh sách liên kết đơn** và cấp phát bộ nhớ động (`malloc`/`free`) để lưu trữ linh hoạt 7 thuộc tính mỗi xe (`bienSo`, `nhaXe`, `tuyenDuong`, `soGhe`, `gioKhoiHanh`, `giaVe`, `trangThai`).

### Các chức năng chính
1. Nhập danh sách xe
2. Xuất danh sách xe
3. Tìm kiếm xe theo biển số
4. Xóa xe theo biển số
5. Sắp xếp tăng dần theo giá vé (Interchange Sort)
6. Lưu danh sách xuống tệp nhị phân (`otokhach.dat`)
7. Đọc danh sách từ tệp nhị phân (`otokhach.dat`)
8. Thêm 1 xe vào đầu danh sách
9. Chèn 1 xe mới vào sau biển số cho trước
10. Sửa thông tin xe theo biển số
0. Thoát chương trình (tự động giải phóng bộ nhớ)

## 4. Cấu trúc thư mục
- `src/`: Mã nguồn (`Quanlyotokhachcodetest.c`, `taodulieumau.c`) và dữ liệu thử nghiệm (`otokhach.dat`).
- `setup/`: Tập tin thực thi (`.exe`) và dữ liệu mẫu `otokhach.dat` (60 xe).
- `thesis/doc/`: Báo cáo định dạng `.docx`.
- `thesis/pdf/`: Báo cáo định dạng `.pdf`.
- `progress-report/`: Báo cáo tiến độ hàng tuần.

## 5. Hướng dẫn chạy chương trình
### Cách 1: Chạy trực tiếp file thực thi
1. Mở thư mục `setup/` (đảm bảo `otokhach.dat` nằm cùng thư mục với file `.exe`).
2. Chạy `Quanlyotokhachcodetest.exe` (chọn chức năng **7** để nạp sẵn 60 xe mẫu).
3. Nếu muốn tạo lại dữ liệu mẫu, chạy `taodulieumau.exe`.

### Cách 2: Biên dịch từ mã nguồn (GCC / MinGW-w64)
```bash
gcc src/taodulieumau.c -o taodulieumau
gcc src/Quanlyotokhachcodetest.c -o Quanlyotokhachcodetest
./taodulieumau
./Quanlyotokhachcodetest
