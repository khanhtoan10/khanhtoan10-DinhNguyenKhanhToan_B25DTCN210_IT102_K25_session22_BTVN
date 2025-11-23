#include <stdio.h>
#include <string.h>

struct Student {
    char name[50];  
    int age;         
    float grade;     
};

int main() {
    struct Student students[100]; 
    int count = 0;               
    int choice;

    do {
        printf("\n===== MENU =====\n");
        printf("1. Nhap thong tin hoc sinh\n");
        printf("2. Hien thi thong tin hoc sinh\n");
        printf("3. Tinh diem trung binh cua tat ca hoc sinh\n");
        printf("4. Thoat\n");
        printf("Chon chuc nang: ");
        scanf("%d", &choice);
        getchar(); 

        switch (choice) {
            case 1: {
                printf("Nhap ten hoc sinh: ");
                fgets(students[count].name, sizeof(students[count].name), stdin);
                students[count].name[strcspn(students[count].name, "\n")] = '\0'; 

                printf("Nhap tuoi: ");
                scanf("%d", &students[count].age);

                printf("Nhap diem trung binh: ");
                scanf("%f", &students[count].grade);

                count++;
                printf("Da them hoc sinh!\n");
                break;
            }
            case 2: {
                if (count == 0) {
                    printf("Chua co hoc sinh nao!\n");
                } else {
                    printf("\n--- Danh sach hoc sinh ---\n");
                    for (int i = 0; i < count; i++) {
                        printf("Hoc sinh %d:\n", i + 1);
                        printf("Ten: %s\n", students[i].name);
                        printf("Tuoi: %d\n", students[i].age);
                        printf("Diem trung binh: %.2f\n", students[i].grade);
                        printf("-------------------------\n");
                    }
                }
                break;
            }
            case 3: {
                if (count == 0) {
                    printf("Chua co hoc sinh nao!\n");
                } else {
                    float sum = 0;
                    for (int i = 0; i < count; i++) {
                        sum += students[i].grade;
                    }
                    printf("Diem trung binh cua tat ca hoc sinh: %.2f\n", sum / count);
                }
                break;
            }
            case 4:
                printf("Thoat chuong trinh.\n");
                break;
            default:
                printf("Lua chon khong hop le!\n");
        }
    } while (choice != 4);

    return 0;
}

