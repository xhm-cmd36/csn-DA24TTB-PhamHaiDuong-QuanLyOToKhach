#include <stdio.h>  // Thư viện chuẩn nhập xuất
#include <stdlib.h> // Thư viện chuẩn cấp phát bộ nhớ
#include <string.h> // Thư viện xử lý chuỗi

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

typedef OtoKhach Data;

typedef struct NutXe
{
    Data Info;           // Dữ liệu của một xe
    struct NutXe *pNext; // Con trỏ trỏ tới nút kế tiếp
} NutXe;

typedef struct danhsachxe
{
    NutXe *pHead; // Con trỏ đầu danh sách
    NutXe *pTail; // Con trỏ cuối danh sách
} danhsachxe;


// Khởi tạo danh sách rỗng
void InitList(danhsachxe *ds)
{
    ds->pHead = NULL;
    ds->pTail = NULL;
}

// Tạo một nút xe mới
NutXe *taonut(Data x)
{
    NutXe *NutXeMoi = (NutXe *)malloc(sizeof(NutXe));
    if (NutXeMoi == NULL)
        return NULL;
    NutXeMoi->Info = x;
    NutXeMoi->pNext = NULL;
    return NutXeMoi;
}

// Thêm nút vào đầu danh sách (AddFirst)
void themphantuvaodauds(danhsachxe *ds, NutXe *NutMoi)
{
    if (ds->pHead == NULL)
    {
        ds->pHead = ds->pTail = NutMoi;
    }
    else
    {
        NutMoi->pNext = ds->pHead;
        ds->pHead = NutMoi;
    }
}

// Thêm nút vào cuối danh sách 
void themphantuvaocuoids(danhsachxe *ds, NutXe *NutMoi)
{
    if (ds->pHead == NULL)
    {
        ds->pHead = ds->pTail = NutMoi;
    }
    else
    {
        ds->pTail->pNext = NutMoi;
        ds->pTail = NutMoi;
    }
}

// Chèn nút mới vào ngay sau nút q (AddAfter)
void chensaunut(danhsachxe *ds, NutXe *q, NutXe *NutMoi)
{
    if (q != NULL)
    {
        NutMoi->pNext = q->pNext;
        q->pNext = NutMoi;
        if (q == ds->pTail)
        {
            ds->pTail = NutMoi;
        }
    }
    else
    {
        themphantuvaodauds(ds, NutMoi);
    }
}

// Giải phóng toàn bộ bộ nhớ danh sách
void giaiphongds(danhsachxe *ds)
{
    NutXe *p;
    while (ds->pHead != NULL)
    {
        p = ds->pHead;
        ds->pHead = ds->pHead->pNext;
        free(p);
    }
    ds->pTail = NULL;
}


// Nhập thông tin cho 1 xe
void nhap1xe(Data *pp)
{
    printf("Bien so xe: ");
    scanf(" %[^\n]", pp->bienSo);

    printf("Ten nha xe: ");
    scanf(" %[^\n]", pp->nhaXe);

    printf("Tuyen duong: ");
    scanf(" %[^\n]", pp->tuyenDuong);

    printf("So ghe: ");
    scanf("%d", &pp->soGhe);

    printf("Gio khoi hanh: ");
    scanf("%d", &pp->gioKhoiHanh);

    printf("Gia ve: ");
    scanf("%lf", &pp->giaVe);

    printf("Trang thai (1: Hoat dong, 0: Bao tri): ");
    scanf("%d", &pp->trangThai);
}

// Nhập danh sách gồm n xe
void nhapdsxe(danhsachxe *ds)
{
    int n, i;
    Data x;
    NutXe *new_ele;

    printf("Nhap so luong xe: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++)
    {
        printf("\nNhap thong tin xe thu %d:\n", i);
        nhap1xe(&x);
        new_ele = taonut(x);
        themphantuvaocuoids(ds, new_ele);
    }
}

// Xuất thông tin 1 xe
void xuat1xe(Data pp)
{
    printf("Bien so: %s | Nha xe: %s | Tuyen: %s | Ghe: %d | Gio: %d | Gia: %.0lf | ",
           pp.bienSo, pp.nhaXe, pp.tuyenDuong, pp.soGhe, pp.gioKhoiHanh, pp.giaVe);
    if (pp.trangThai == 1)
        printf("Hoat dong\n");
    else
        printf("Bao tri\n");
}

// Xuất toàn bộ danh sách xe
void xuatdsxe(danhsachxe ds)
{
    NutXe *p = ds.pHead;

    if (p == NULL)
    {
        printf("\nDanh sach xe dang trong!\n");
        printf("\nVui long nhap thong tin xe!\n");
        return;
    }

    printf("\n--- DANH SACH O TO KHACH ---\n");
    while (p != NULL)
    {
        xuat1xe(p->Info);
        p = p->pNext;
    }
}



// Tìm kiếm xe theo biển số
void timxe(danhsachxe ds, char biensotim[])
{
    NutXe *p = ds.pHead;
    int timthay = 0;

    while (p != NULL)
    {
        if (strcmp(p->Info.bienSo, biensotim) == 0)
        {
            printf("Tim thay thong tin xe:\n");
            xuat1xe(p->Info);
            timthay = 1;
            break;
        }
        p = p->pNext;
    }

    if (timthay == 0)
    {
        printf("Khong tim thay xe co bien so %s!\n", biensotim);
    }
}

// Chèn 1 xe mới vào sau xe có biển số cho trước
void chensaubienso(danhsachxe *ds, char biensotruoc[])
{
    NutXe *q = ds->pHead;

    while (q != NULL && strcmp(q->Info.bienSo, biensotruoc) != 0)
    {
        q = q->pNext;
    }

    if (q == NULL)
    {
        printf("Khong tim thay xe co bien so %s de chen sau!\n", biensotruoc);
        return;
    }

    Data x;
    printf("\nNhap thong tin xe moi can chen:\n");
    nhap1xe(&x);
    NutXe *NutMoi = taonut(x);

    chensaunut(ds, q, NutMoi);
    printf("Da chen xe moi vao sau xe %s thanh cong!\n", biensotruoc);
}

// Sửa thông tin xe theo biển số
void suaxe(danhsachxe *ds, char biensosua[])
{
    NutXe *p = ds->pHead;

    while (p != NULL && strcmp(p->Info.bienSo, biensosua) != 0)
    {
        p = p->pNext;
    }

    if (p == NULL)
    {
        printf("Khong tim thay xe co bien so %s de sua!\n", biensosua);
        return;
    }

    printf("\nThong tin hien tai cua xe %s:\n", biensosua);
    xuat1xe(p->Info);

    printf("\n--- Nhap thong tin moi cho xe %s ---\n", biensosua);
    printf("Ten nha xe moi: ");
    scanf(" %[^\n]", p->Info.nhaXe);

    printf("Tuyen duong moi: ");
    scanf(" %[^\n]", p->Info.tuyenDuong);

    printf("So ghe moi: ");
    scanf("%d", &p->Info.soGhe);

    printf("Gio khoi hanh moi: ");
    scanf("%d", &p->Info.gioKhoiHanh);

    printf("Gia ve moi: ");
    scanf("%lf", &p->Info.giaVe);

    printf("Trang thai moi (1: Hoat dong, 0: Bao tri): ");
    scanf("%d", &p->Info.trangThai);

    printf("Da cap nhat thong tin xe %s thanh cong!\n", biensosua);
}

// Xóa xe theo biển số
int xoaxe(danhsachxe *ds, char biensoxoa[])
{
    NutXe *p = ds->pHead;
    NutXe *q = NULL;

    while (p != NULL && strcmp(p->Info.bienSo, biensoxoa) != 0)
    {
        q = p;
        p = p->pNext;
    }

    if (p == NULL)
    {
        return 0;
    }

    if (p == ds->pHead)
    {
        ds->pHead = ds->pHead->pNext;
        if (ds->pHead == NULL)
        {
            ds->pTail = NULL;
        }
    }
    else
    {
        q->pNext = p->pNext;
        if (p == ds->pTail)
        {
            ds->pTail = q;
        }
    }

    free(p);
    return 1;
}

// Sắp xếp danh sách xe tăng dần theo giá vé
void sapxepgiave(danhsachxe *ds)
{
    NutXe *p, *q;
    Data tam;

    for (p = ds->pHead; p != NULL; p = p->pNext)
    {
        for (q = p->pNext; q != NULL; q = q->pNext)
        {
            if (p->Info.giaVe > q->Info.giaVe)
            {
                tam = p->Info;
                p->Info = q->Info;
                q->Info = tam;
            }
        }
    }
}


// Ghi danh sách xe vào file nhị phân
void ghifile(danhsachxe *ds, char *tenfile)
{
    FILE *f = fopen(tenfile, "wb");
    if (f == NULL)
    {
        printf("\nKhong the mo file %s de ghi!\n", tenfile);
        return;
    }

    NutXe *p = ds->pHead;
    while (p != NULL)
    {
        fwrite(&p->Info, sizeof(Data), 1, f);
        p = p->pNext;
    }

    fclose(f);
    printf("\nDa ghi du lieu vao file %s thanh cong!\n", tenfile);
}

// Đọc danh sách xe từ file nhị phân
void docfile(danhsachxe *ds, char *tenfile)
{
    FILE *f = fopen(tenfile, "rb");
    if (f == NULL)
    {
        printf("\nChua co file du lieu %s!\n", tenfile);
        return;
    }

    giaiphongds(ds);
    Data pp;
    NutXe *moi;

    while (fread(&pp, sizeof(Data), 1, f) == 1)
    {
        moi = taonut(pp);
        themphantuvaocuoids(ds, moi);
    }

    fclose(f);
    printf("\nDa doc du lieu tu file %s thanh cong!\n", tenfile);
}


int main()
{
    danhsachxe ds;
    InitList(&ds);

    int chon;
    char bienso[15];

    do
    {
        printf("\n========= QUAN LY O TO KHACH =========\n");
        printf("1. Nhap danh sach xe\n");
        printf("2. Xuat danh sach xe\n");
        printf("3. Tim kiem xe theo bien so\n");
        printf("4. Xoa xe theo bien so\n");
        printf("5. Sap xep tang dan theo gia ve\n");
        printf("6. Luu danh sach xuong file (otokhach.dat)\n");
        printf("7. Doc danh sach tu file (otokhach.dat)\n");
        printf("8. Them 1 xe vao dau danh sach\n");
        printf("9. Chen 1 xe moi vao sau bien so\n");
        printf("10. Sua thong tin xe theo bien so\n");
        printf("0. Thoat\n");
        printf("Nhap lua chon: ");
        scanf("%d", &chon);

        switch (chon)
        
        {
        case 1:
            nhapdsxe(&ds);
            break;
        case 2:
            xuatdsxe(ds);
            break;
        case 3:
            printf("Nhap bien so xe can tim: ");
            scanf(" %[^\n]", bienso);
            timxe(ds, bienso);
            break;
        case 4:
            printf("Nhap bien so xe can xoa: ");
            scanf(" %[^\n]", bienso);
            if (xoaxe(&ds, bienso) == 1)
            {
                printf("Da xoa xe %s thanh cong!\n", bienso);
            }
            else
            {
                printf("Khong tim thay xe %s de xoa!\n", bienso);
            }
            break;
        case 5:
            sapxepgiave(&ds);
            printf("Da sap xep danh sach theo gia ve tang dan!\n");
            xuatdsxe(ds);
            break;
        case 6:
            ghifile(&ds, "otokhach.dat");
            break;
        case 7:
            docfile(&ds, "otokhach.dat");
            xuatdsxe(ds);
            break;
        case 8:
        {
            Data x;
            printf("\nNhap thong tin xe can them vao dau:\n");
            nhap1xe(&x);
            NutXe *NutMoi = taonut(x);
            themphantuvaodauds(&ds, NutMoi);
            printf("Da them xe vao dau danh sach!\n");
            break;
        }
        case 9:
            printf("Nhap bien so xe dung truoc: ");
            scanf(" %[^\n]", bienso);
            chensaubienso(&ds, bienso);
            break;
        case 10:
            printf("Nhap bien so xe can sua thong tin: ");
            scanf(" %[^\n]", bienso);
            suaxe(&ds, bienso);
            break;
        case 0:
            giaiphongds(&ds);
            printf("Da Thoat\n");
            break;
        default:
            printf("Lua chon khong hop le!\n");
        }
    } while (chon != 0);

    return 0;
}