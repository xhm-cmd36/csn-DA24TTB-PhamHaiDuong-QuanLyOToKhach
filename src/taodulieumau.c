#include <stdio.h>

typedef struct
{
    char bienSo[15];
    char nhaXe[50];
    char tuyenDuong[60];
    int soGhe;
    int gioKhoiHanh;
    double giaVe;
    int trangThai;
} OtoKhach;

int main()
{
    OtoKhach dsMau[] = {
        // Nhóm 1: Tuyến Trà Vinh (1 - 10)
        {"84B-012.34", "Thanh Thuy", "Tra Vinh - TP.HCM", 34, 6, 170000, 1},
        {"84B-015.67", "Thanh Thuy", "Tra Vinh - TP.HCM", 40, 9, 180000, 1},
        {"84B-019.88", "Thanh Thuy", "Tra Vinh - TP.HCM", 34, 14, 170000, 1},
        {"84B-023.45", "Kim Hoang", "Tra Vinh - TP.HCM", 34, 7, 175000, 1},
        {"84B-027.90", "Kim Hoang", "Tra Vinh - Can Tho", 29, 8, 110000, 1},
        {"84B-031.12", "Kim Hoang", "Tra Vinh - Binh Duong", 34, 13, 195000, 0},
        {"84B-036.54", "Tan Thanh Thuy", "Tra Vinh - Binh Duong", 34, 7, 190000, 1},
        {"84B-042.19", "Tan Thanh Thuy", "Tra Vinh - Dong Nai", 40, 15, 200000, 1},
        {"84B-048.77", "Phuong Trang", "Tra Vinh - TP.HCM", 40, 10, 185000, 1},
        {"84B-055.21", "Phuong Trang", "Tra Vinh - Da Lat", 34, 20, 380000, 1},

        // Nhóm 2: Tuyến Vĩnh Long & Bến Tre (11 - 20)
        {"64B-008.11", "Phuong Trang", "Vinh Long - TP.HCM", 40, 5, 160000, 1},
        {"64B-014.22", "Phuong Trang", "Vinh Long - Da Lat", 34, 21, 360000, 1},
        {"64B-019.33", "Trung Kien", "Vinh Long - Can Tho", 16, 8, 90000, 1},
        {"64B-025.44", "Xuan Mai", "Vinh Long - Vung Tau", 29, 6, 220000, 0},
        {"64B-032.55", "Hoa Hiep", "Vinh Long - Ca Mau", 40, 17, 250000, 1},
        {"71B-004.18", "Thao Chau", "Ben Tre - TP.HCM", 29, 6, 130000, 1},
        {"71B-011.29", "Thao Chau", "Ben Tre - TP.HCM", 29, 11, 130000, 1},
        {"71B-018.40", "Minh Tam", "Ben Tre - Binh Duong", 34, 7, 155000, 1},
        {"71B-024.51", "Hong Phuc", "Ben Tre - Vung Tau", 29, 9, 190000, 0},
        {"71B-039.62", "Phuong Trang", "Ben Tre - Da Lat", 34, 22, 350000, 1},

        // Nhóm 3: Tuyến Cần Thơ & Hậu Giang (21 - 30)
        {"65B-010.05", "Phuong Trang", "Can Tho - TP.HCM", 40, 4, 180000, 1},
        {"65B-016.16", "Phuong Trang", "Can Tho - Da Lat", 34, 19, 390000, 1},
        {"65B-022.27", "Thanh Buoi", "Can Tho - TP.HCM", 34, 8, 185000, 1},
        {"65B-028.38", "Thanh Buoi", "Can Tho - Da Lat", 34, 21, 400000, 1},
        {"65B-035.49", "Lien Hung", "Can Tho - Nha Trang", 44, 18, 450000, 1},
        {"65B-041.60", "Van Lang", "Can Tho - Ca Mau", 29, 10, 160000, 0},
        {"65B-049.71", "Vu Linh", "Can Tho - Bac Lieu", 29, 12, 135000, 1},
        {"95B-003.14", "Phuong Trang", "Hau Giang - TP.HCM", 40, 7, 190000, 1},
        {"95B-009.25", "Hiep Thanh", "Hau Giang - Binh Duong", 34, 14, 210000, 1},
        {"95B-017.36", "Tuan Hung", "Hau Giang - Vung Tau", 34, 20, 240000, 0},

        // Nhóm 4: Tuyến Sóc Trăng, Bạc Liêu & Cà Mau (31 - 40)
        {"83B-006.19", "Phuong Trang", "Soc Trang - TP.HCM", 40, 9, 200000, 1},
        {"83B-013.28", "My Duyen", "Soc Trang - TP.HCM", 34, 22, 210000, 1},
        {"83B-021.37", "Tri Nhan", "Soc Trang - Can Tho", 16, 7, 95000, 1},
        {"94B-005.46", "Phuong Trang", "Bac Lieu - TP.HCM", 40, 8, 220000, 1},
        {"94B-012.55", "Kim Yen", "Bac Lieu - Binh Duong", 34, 19, 240000, 1},
        {"94B-019.64", "Hoang Yen", "Bac Lieu - Vung Tau", 34, 21, 260000, 0},
        {"69B-002.73", "Phuong Trang", "Ca Mau - TP.HCM", 40, 20, 250000, 1},
        {"69B-011.82", "Tuan Hung", "Ca Mau - TP.HCM", 34, 21, 245000, 1},
        {"69B-018.91", "Giap Diep", "Ca Mau - Dong Nai", 40, 17, 270000, 1},
        {"69B-026.10", "Hoa Hiep", "Ca Mau - Da Lat", 34, 16, 480000, 1},

        // Nhóm 5: Tuyến An Giang, Kiên Giang, Đồng Tháp & Tiền Giang (41 - 50)
        {"67B-007.15", "Phuong Trang", "Long Xuyen - TP.HCM", 40, 6, 185000, 1},
        {"67B-014.26", "Hue Nghia", "Chau Doc - TP.HCM", 34, 22, 210000, 1},
        {"67B-023.37", "Hung Cuong", "Chau Doc - Binh Duong", 34, 19, 225000, 0},
        {"68B-004.48", "Phuong Trang", "Rach Gia - TP.HCM", 40, 21, 215000, 1},
        {"68B-015.59", "Kumho Samco", "Ha Tien - TP.HCM", 34, 20, 240000, 1},
        {"68B-022.61", "Thien Thanh", "Rach Gia - Can Tho", 29, 8, 130000, 1},
        {"66B-009.72", "Phuong Trang", "Cao Lanh - TP.HCM", 40, 7, 165000, 1},
        {"66B-017.83", "Quoc Hoang", "Sa Dec - TP.HCM", 29, 10, 155000, 1},
        {"63B-005.94", "Duy Quy", "My Tho - TP.HCM", 16, 6, 100000, 1},
        {"63B-013.05", "Thinh Phat", "My Tho - Vung Tau", 29, 8, 160000, 0},

        // Nhóm 6: Tuyến TP.HCM đi các tỉnh (51 - 60)
        {"51B-102.11", "Phuong Trang", "TP.HCM - Da Lat", 40, 23, 320000, 1},
        {"51B-118.22", "Thanh Buoi", "TP.HCM - Da Lat", 34, 22, 340000, 1},
        {"51B-134.33", "Hoa Mai", "TP.HCM - Vung Tau", 16, 7, 150000, 1},
        {"51B-149.44", "Toan Thang", "TP.HCM - Vung Tau", 16, 9, 160000, 1},
        {"51B-165.55", "Kumho Samco", "TP.HCM - Phan Thiet", 40, 8, 190000, 1},
        {"51B-178.66", "Tam Hanh", "TP.HCM - Mui Ne", 34, 13, 200000, 0},
        {"51B-192.77", "Phuong Trang", "TP.HCM - Nha Trang", 40, 21, 310000, 1},
        {"51B-207.88", "Ha Linh", "TP.HCM - Nha Trang", 34, 20, 330000, 1},
        {"51B-221.99", "Tien Oanh", "TP.HCM - Buon Ma Thuot", 34, 21, 350000, 1},
        {"51B-246.10", "Phuong Trang", "TP.HCM - Da Nang", 44, 16, 520000, 1}
    };

    int n = sizeof(dsMau) / sizeof(dsMau[0]);

    FILE *f = fopen("otokhach.dat", "wb");
    if (f == NULL)
    {
        printf("Khong tao duoc file!\n");
        return 1;
    }

    fwrite(dsMau, sizeof(OtoKhach), n, f);
    fclose(f);

    printf("Da tao xong file otokhach.dat voi %d xe mau!\n", n);
    return 0;
}