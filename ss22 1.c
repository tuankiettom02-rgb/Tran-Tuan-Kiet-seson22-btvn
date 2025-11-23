#include <stdio.h>
#include <string.h>

#define MAX 100


struct Student {
    char name[50];
    int age;
    float grade;
};


struct Student students[MAX];
int count = 0;


void inputStudent() {
    if (count >= MAX) {
        printf("Danh sach da day!\n");
        return;
    }

    printf("Nhap ten: ");
    fflush(stdin);
    fgets(students[count].name, 50, stdin);
    students[count].name[strcspn(students[count].name, "\n")] = '\0'; // xoá ký t? '\n'

    printf("Nhap tuoi: ");
    scanf("%d", &students[count].age);

    printf("Nhap diem: ");
    scanf("%f", &students[count].grade);

    count++;
    printf("=> Nhap thanh cong!\n\n");
}


void displayStudents() {
    if (count == 0) {
        printf("Chua co sinh vien nao!\n");
        return;
    }

    printf("\n--- Danh sach sinh vien ---\n");
    int i;
    for ( i = 0; i < count; i++) {
        printf("Sinh vien %d:\n", i + 1);
        printf("  Ten: %s\n", students[i].name);
        printf("  Tuoi: %d\n", students[i].age);
        printf("  Diem: %.2f\n\n", students[i].grade);
    }
}


void averageGrade() {
    if (count == 0) {
        printf("Chua co sinh vien de tinh!\n");
        return;
    }

    float sum = 0;
    #include <stdio.h>
#include <string.h>

#define MAX 100

// Khai báo struct Student
struct Student {
    char name[50];
    int age;
    float grade;
};

// Khai báo danh sách sinh viên
struct Student students[MAX];
int count = 0;

// Hàm nh?p thông tin sinh viên
void inputStudent() {
    if (count >= MAX) {
        printf("Danh sach da day!\n");
        return;
	}

    printf("Nhap ten: ");
    fflush(stdin);
    fgets(students[count].name, 50, stdin);
    students[count].name[strcspn(students[count].name, "\n")] = '\0'; // xoá ký t? '\n'

    printf("Nhap tuoi: ");
    scanf("%d", &students[count].age);

    printf("Nhap diem: ");
    scanf("%f", &students[count].grade);

    count++;
    printf("=> Nhap thanh cong!\n\n");
}

// Hàm hi?n th? thông tin sinh viên
void displayStudents() {
    if (count == 0) {
        printf("Chua co sinh vien nao!\n");
        return;
    }

    printf("\n--- Danh sach sinh vien ---\n");
    int i;
    for (i = 0; i < count; i++) {
        printf("Sinh vien %d:\n", i + 1);
        printf("  Ten: %s\n", students[i].name);
        printf("  Tuoi: %d\n", students[i].age);
        printf("  Diem: %.2f\n\n", students[i].grade);
    }
}

// Hàm tính di?m trung bình
void averageGrade() {
    if (count == 0) {
        printf("Chua co sinh vien de tinh!\n");
        return;
    }

    float sum = 0;
    int i;
    for ( i = 0; i < count; i++) {
        sum += students[i].grade;
    }

    printf("Diem trung binh cua tat ca sinh vien: %.2f\n\n", sum / count);
}

int main() {
    int choice;

    do {
        printf("\n===== MENU =====\n");
        printf("1. Nhap thong tin sinh vien\n");
        printf("2. Hien thi danh sach sinh vien\n");
        printf("3. Tinh diem trung binh\n");
        printf("0. Thoat\n");
        printf("Chon: ");
        scanf("%d", &choice);
        getchar(); // d?c b? ký t? '\n'

        switch(choice) {
            case 1: inputStudent();   
			 	  break;
            case 2: displayStudents();  
			 	break;
            case 3: averageGrade();  
			    break;
            case 0: printf("Thoat chuong trinh...\n"); 
				break;
            default: printf("Lua chon khong hop le!\n");
        }

    } while (choice != 0);

    return 0;
}
int i;

    for ( i = 0; i < count; i++) {
        sum += students[i].grade;
    }

    printf("Diem trung binh cua tat ca sinh vien: %.2f\n\n", sum / count);
}

int main() {
    int choice;

    do {
        printf("\n===== MENU =====\n");
        printf("1. Nhap thong tin sinh vien\n");
        printf("2. Hien thi danh sach sinh vien\n");
        printf("3. Tinh diem trung binh\n");
        printf("0. Thoat\n");
        printf("Chon: ");
        scanf("%d", &choice);
        getchar(); // d?c b? ký t? '\n'

        switch(choice) {
            case 1: inputStudent();   
			   break;
            case 2: displayStudents(); 
			  break;
            case 3: averageGrade();  
			    break;
            case 0: printf("Thoat chuong trinh...\n");
				 break;
            default: printf("Lua chon khong hop le!\n");
        }

    } while (choice != 0);

    return 0;
}

