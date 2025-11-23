#include <stdio.h>
#include <string.h>

#define MAX 100

// Khai báo struct Date
struct Date {
    int day;
    int month;
    int year;
};

// Khai báo struct SinhVien
struct SinhVien {
    char maSV[20];
    char hoTen[50];
    struct Date ngaySinh;
    char diaChi[100];
    char dienThoai[15];
};

// M?ng luu danh sách sinh viên
struct SinhVien listSV[MAX];
int count = 0;

// ---------------- HÀM NH?P SINH VIÊN -------------------
void nhapSinhVien() {
    if (count >= MAX) {
        printf("Danh sach da day!\n");
        return;
    }

    printf("Nhap ma sinh vien: ");
    fflush(stdin);
    fgets(listSV[count].maSV, 20, stdin);
    listSV[count].maSV[strcspn(listSV[count].maSV, "\n")] = '\0';

    printf("Nhap ho ten: ");
    fgets(listSV[count].hoTen, 50, stdin);
    listSV[count].hoTen[strcspn(listSV[count].hoTen, "\n")] = '\0';

    printf("Nhap ngay sinh (ngay thang nam): ");
    scanf("%d %d %d", &listSV[count].ngaySinh.day,
                      &listSV[count].ngaySinh.month,
                      &listSV[count].ngaySinh.year);
    getchar(); // b? ký t? \n

    printf("Nhap dia chi: ");
    fgets(listSV[count].diaChi, 100, stdin);
    listSV[count].diaChi[strcspn(listSV[count].diaChi, "\n")] = '\0';

    printf("Nhap dien thoai: ");
    fgets(listSV[count].dienThoai, 15, stdin);
    listSV[count].dienThoai[strcspn(listSV[count].dienThoai, "\n")] = '\0';

    count++;
    printf("=> Nhap sinh vien thanh cong!\n");
}

// ---------------- HI?N TH? DANH SÁCH -------------------
void hienThiDanhSach() {
    if (count == 0) {
        printf("Danh sach rong!\n");
        return;
    }

    printf("\n===== DANH SACH SINH VIEN =====\n");
    for (int i = 0; i < count; i++) {
        printf("Sinh vien %d:\n", i + 1);
        printf("  Ma SV: %s\n", listSV[i].maSV);
        printf("  Ho ten: %s\n", listSV[i].hoTen);
        printf("  Ngay sinh: %02d/%02d/%04d\n",
               listSV[i].ngaySinh.day,
               listSV[i].ngaySinh.month,
               listSV[i].ngaySinh.year);
        printf("  Dia chi: %s\n", listSV[i].diaChi);
        printf("  Dien thoai: %s\n\n", listSV[i].dienThoai);
    }
}

// ---------------- TÌM SINH VIÊN THEO MÃ -------------------
void timSinhVien() {
    if (count == 0) {
        printf("Danh sach rong!\n");
        return;
    }

    char searchID[20];
    printf("Nhap ma SV can tim: ");
    fflush(stdin);
    fgets(searchID, 20, stdin);
    searchID[strcspn(searchID, "\n")] = '\0';

    for (int i = 0; i < count; i++) {
        if (strcmp(listSV[i].maSV, searchID) == 0) {
            printf("\n=> Tim thay sinh vien!\n");
            printf("  Ma SV: %s\n", listSV[i].maSV);
            printf("  Ho ten: %s\n", listSV[i].hoTen);
            printf("  Ngay sinh: %02d/%02d/%04d\n",
                   listSV[i].ngaySinh.day,
                   listSV[i].ngaySinh.month,
                   listSV[i].ngaySinh.year);
            printf("  Dia chi: %s\n", listSV[i].diaChi);
            printf("  Dien thoai: %s\n\n", listSV[i].dienThoai);
            return;
        }
    }

    printf("=> Khong tim thay sinh vien co ma nay!\n");
}

// ---------------- XÓA SINH VIÊN THEO MÃ -------------------
void xoaSinhVien() {
    if (count == 0) {
        printf("Danh sach rong!\n");
        return;
    }

    char delID[20];
    printf("Nhap ma SV can xoa: ");
    fflush(stdin);
    fgets(delID, 20, stdin);
    delID[strcspn(delID, "\n")] = '\0';

    for (int i = 0; i < count; i++) {
        if (strcmp(listSV[i].maSV, delID) == 0) {

            // D?ch ph?n t? phía sau lên
            for (int j = i; j < count - 1; j++) {
                listSV[j] = listSV[j + 1];
            }

            count--;
            printf("=> Da xoa sinh vien!\n");
            return;
        }
    }

    printf("=> Khong tim thay ma sinh vien de xoa!\n");
}

// --------------------- MENU CHÍNH ------------------------
int main() {
    int choice;

    do {
        printf("\n===== MENU QUAN LY SINH VIEN =====\n");
        printf("1. Them sinh vien\n");
        printf("2. Hien thi danh sach\n");
        printf("3. Tim sinh vien theo ma\n");
        printf("4. Xoa sinh vien theo ma\n");
        printf("0. Thoat\n");
        printf("Chon: ");
        scanf("%d", &choice);
        getchar();

        switch (choice) {
            case 1: nhapSinhVien(); break;
            case 2: hienThiDanhSach(); break;
            case 3: timSinhVien(); break;
            case 4: xoaSinhVien(); break;
            case 0: printf("Thoat chuong trinh...\n"); break;
            default: printf("Lua chon khong hop le!\n");
        }

    } while (choice != 0);

    return 0;
}

