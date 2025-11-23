#include <stdio.h>
#include <string.h>

#define MAX 100

struct Date {
    int day;
    int month;
    int year;
};

struct DonHang {
    char maDH[20];
    char tenKH[50];
    struct Date ngayDat;
    double tongTien;
    char trangThai[20];
};

struct DonHang ds[MAX];
int count = 0;

// Hàm nh?p don hàng
void nhapDonHang() {
    if (count >= MAX) {
        printf("Danh sach da day!\n");
        return;
    }

    printf("Nhap ma don hang: ");
    fflush(stdin);
    fgets(ds[count].maDH, 20, stdin);
    ds[count].maDH[strcspn(ds[count].maDH, "\n")] = '\0';

    printf("Nhap ten khach hang: ");
    fgets(ds[count].tenKH, 50, stdin);
    ds[count].tenKH[strcspn(ds[count].tenKH, "\n")] = '\0';

    printf("Nhap ngay dat (ngay thang nam): ");
    scanf("%d %d %d", &ds[count].ngayDat.day, &ds[count].ngayDat.month, &ds[count].ngayDat.year);

    printf("Nhap tong tien: ");
    scanf("%lf", &ds[count].tongTien);
    getchar();

    printf("Nhap trang thai (Dang xu ly / Da giao / Huy): ");
    fgets(ds[count].trangThai, 20, stdin);
    ds[count].trangThai[strcspn(ds[count].trangThai, "\n")] = '\0';

    count++;
    printf("=> Nhap don hang thanh cong!\n");
}

// Hi?n th? danh sách don hàng
void hienThiDonHang() {
    if (count == 0) {
        printf("Danh sach rong!\n");
        return;
    }

    printf("\n===== DANH SACH DON HANG =====\n");
    for (int i = 0; i < count; i++) {
        printf("Don hang %d:\n", i + 1);
        printf("  Ma DH: %s\n", ds[i].maDH);
        printf("  Ten KH: %s\n", ds[i].tenKH);
        printf("  Ngay dat: %02d/%02d/%04d\n", ds[i].ngayDat.day, ds[i].ngayDat.month, ds[i].ngayDat.year);
        printf("  Tong tien: %.2lf\n", ds[i].tongTien);
        printf("  Trang thai: %s\n\n", ds[i].trangThai);
    }
}

// C?p nh?t tr?ng thái
void capNhatTrangThai() {
    if (count == 0) {
        printf("Danh sach rong!\n");
        return;
    }

    char ma[20];
    printf("Nhap ma don hang can cap nhat: ");
    fflush(stdin);
    fgets(ma, 20, stdin);
    ma[strcspn(ma, "\n")] = '\0';

    for (int i = 0; i < count; i++) {
        if (strcmp(ds[i].maDH, ma) == 0) {
            printf("Nhap trang thai moi (Dang xu ly / Da giao / Huy): ");
            fgets(ds[i].trangThai, 20, stdin);
            ds[i].trangThai[strcspn(ds[i].trangThai, "\n")] = '\0';

            printf("=> Cap nhat thanh cong!\n");
            return;
        }
    }

    printf("=> Khong tim thay ma don hang!\n");
}

// Xóa don hàng theo mã
void xoaDonHang() {
    if (count == 0) {
        printf("Danh sach rong!\n");
        return;
    }

    char ma[20];
    printf("Nhap ma don hang can xoa: ");
    fflush(stdin);
    fgets(ma, 20, stdin);
    ma[strcspn(ma, "\n")] = '\0';

    for (int i = 0; i < count; i++) {
        if (strcmp(ds[i].maDH, ma) == 0) {
            for (int j = i; j < count - 1; j++) {
                ds[j] = ds[j + 1];
            }
            count--;
            printf("=> Da xoa thanh cong!\n");
            return;
        }
    }

    printf("=> Khong tim thay ma don hang!\n");
}

// S?p x?p theo t?ng ti?n (tang d?n)
void sapXepTheoTongTien() {
    if (count == 0) {
        printf("Danh sach rong!\n");
        return;
    }

    for (int i = 0; i < count - 1; i++) {
        for (int j = i + 1; j < count; j++) {
            if (ds[i].tongTien > ds[j].tongTien) {
                struct DonHang temp = ds[i];
                ds[i] = ds[j];
                ds[j] = temp;
            }
        }
    }

    printf("=> Da sap xep theo tong tien (tang dan)!\n");
}

// Tìm don hàng theo mã
void timDonHang() {
    if (count == 0) {
        printf("Danh sach rong!\n");
        return;
    }

    char ma[20];
    printf("Nhap ma don hang can tim: ");
    fflush(stdin);
    fgets(ma, 20, stdin);
    ma[strcspn(ma, "\n")] = '\0';

    for (int i = 0; i < count; i++) {
        if (strcmp(ds[i].maDH, ma) == 0) {
            printf("\n=> Tim thay don hang!\n");
            printf("  Ma DH: %s\n", ds[i].maDH);
            printf("  Ten KH: %s\n", ds[i].tenKH);
            printf("  Ngay dat: %02d/%02d/%04d\n", ds[i].ngayDat.day, ds[i].ngayDat.month, ds[i].ngayDat.year);
            printf("  Tong tien: %.2lf\n", ds[i].tongTien);
            printf("  Trang thai: %s\n\n", ds[i].trangThai);
            return;
        }
    }

    printf("=> Khong tim thay ma don hang!\n");
}

// ------------------ MENU -------------------
int main() {
    int choice;

    do {
        printf("\n===== MENU QUAN LY DON HANG =====\n");
        printf("1. Nhap don hang\n");
        printf("2. Hien thi danh sach\n");
        printf("3. Cap nhat trang thai\n");
        printf("4. Xoa don hang theo ma\n");
        printf("5. Sap xep theo tong tien\n");
        printf("6. Tim kiem don hang theo ma\n");
        printf("0. Thoat\n");
        printf("Chon: ");
        scanf("%d", &choice);
        getchar();

        switch (choice) {
            case 1: nhapDonHang(); break;
            case 2: hienThiDonHang(); break;
            case 3: capNhatTrangThai(); break;
            case 4: xoaDonHang(); break;
            case 5: sapXepTheoTongTien(); break;
            case 6: timDonHang(); break;
            case 0: printf("Thoat chuong trinh...\n"); break;
            default: printf("Lua chon khong hop le!\n");
        }
    } while (choice != 0);

    return 0;
}

