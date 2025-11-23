#include <stdio.h>
#include <string.h>

#define MAX 100

// Khai báo struct Contact
struct Contact {
    char name[50];
    char phoneNumber[15];
    char email[50];
};

// M?ng luu danh b?
struct Contact contacts[MAX];
int count = 0;

// Thêm liên h? m?i
void addContact() {
    if (count >= MAX) {
        printf("Danh ba da day!\n");
        return;
    }

    printf("Nhap ten: ");
    fflush(stdin);
    fgets(contacts[count].name, 50, stdin);
    contacts[count].name[strcspn(contacts[count].name, "\n")] = '\0';

    printf("Nhap so dien thoai: ");
    fgets(contacts[count].phoneNumber, 15, stdin);
    contacts[count].phoneNumber[strcspn(contacts[count].phoneNumber, "\n")] = '\0';

    printf("Nhap email: ");
    fgets(contacts[count].email, 50, stdin);
    contacts[count].email[strcspn(contacts[count].email, "\n")] = '\0';

    count++;
    printf("=> Them lien he thanh cong!\n\n");
}

// Hi?n th? t?t c? liên h?
void displayContacts() {
    if (count == 0) {
        printf("Danh ba rong!\n");
        return;
    }

    printf("\n--- Danh sach lien he ---\n");
    for (int i = 0; i < count; i++) {
        printf("Lien he %d:\n", i + 1);
        printf("  Ten: %s\n", contacts[i].name);
        printf("  So dien thoai: %s\n", contacts[i].phoneNumber);
        printf("  Email: %s\n\n", contacts[i].email);
    }
}

// Tìm ki?m theo tên
void searchContact() {
    if (count == 0) {
        printf("Danh ba rong!\n");
        return;
    }

    char searchName[50];
    printf("Nhap ten can tim: ");
    fflush(stdin);
    fgets(searchName, 50, stdin);
    searchName[strcspn(searchName, "\n")] = '\0';

    int found = 0;

    for (int i = 0; i < count; i++) {
        if (strcmp(contacts[i].name, searchName) == 0) {
            printf("\n=> Tim thay lien he:\n");
            printf("  Ten: %s\n", contacts[i].name);
            printf("  So dien thoai: %s\n", contacts[i].phoneNumber);
            printf("  Email: %s\n\n", contacts[i].email);
            found = 1;
            break;
        }
    }

    if (!found) {
        printf("=> Khong tim thay ten trong danh ba!\n");
    }
}

// Xóa liên h? theo tên
void deleteContact() {
    if (count == 0) {
        printf("Danh ba rong!\n");
        return;
    }

    char delName[50];
    printf("Nhap ten can xoa: ");
    fflush(stdin);
    fgets(delName, 50, stdin);
    delName[strcspn(delName, "\n")] = '\0';

    for (int i = 0; i < count; i++) {
        if (strcmp(contacts[i].name, delName) == 0) {

            // D?ch các ph?n t? phía sau lên m?t v? trí
            for (int j = i; j < count - 1; j++) {
                contacts[j] = contacts[j + 1];
            }

            count--;
            printf("=> Da xoa lien he thanh cong!\n");
            return;
        }
    }

    printf("=> Khong tim thay ten de xoa!\n");
}

int main() {
    int choice;

    do {
        printf("\n===== MENU DANH BA =====\n");
        printf("1. Them lien he\n");
        printf("2. Hien thi danh ba\n");
        printf("3. Tim kiem theo ten\n");
        printf("4. Xoa lien he theo ten\n");
        printf("0. Thoat\n");
        printf("Chon: ");
        scanf("%d", &choice);
        getchar(); // b? ký t? '\n'

        switch (choice) {
            case 1: addContact(); 
				break;
            case 2: displayContacts(); 
				break;
            case 3: searchContact(); 
				break;
            case 4: deleteContact(); 
				break;
            case 0: printf("Thoat chuong trinh...\n"); 
				break;
            default: printf("Lua chon khong hop le!\n");
        }

    } while (choice != 0);

    return 0;
}

