#include <stdio.h>
#include <string.h>

struct Contact {
    char name[50];
    char phoneNumber[15];
    char email[50];
};

void addContact(struct Contact contacts[], int *count) {
    getchar(); // lo?i b? newline c?n l?i
    printf("Nhap ten: ");
    fgets(contacts[*count].name, sizeof(contacts[*count].name), stdin);
    contacts[*count].name[strcspn(contacts[*count].name, "\n")] = '\0';

    printf("Nhap so dien thoai: ");
    fgets(contacts[*count].phoneNumber, sizeof(contacts[*count].phoneNumber), stdin);
    contacts[*count].phoneNumber[strcspn(contacts[*count].phoneNumber, "\n")] = '\0';

    printf("Nhap email: ");
    fgets(contacts[*count].email, sizeof(contacts[*count].email), stdin);
    contacts[*count].email[strcspn(contacts[*count].email, "\n")] = '\0';

    (*count)++;
    printf("Da them lien he moi!\n");
}

void displayContacts(struct Contact contacts[], int count) {
    if (count == 0) {
        printf("Danh ba rong!\n");
    } else {
        printf("\n--- Danh sach lien he ---\n");
        for (int i = 0; i < count; i++) {
            printf("Lien he %d:\n", i + 1);
            printf("Ten: %s\n", contacts[i].name);
            printf("So dien thoai: %s\n", contacts[i].phoneNumber);
            printf("Email: %s\n", contacts[i].email);
            printf("-------------------------\n");
        }
    }
}

void searchContact(struct Contact contacts[], int count, char searchName[]) {
    int found = 0;
    for (int i = 0; i < count; i++) {
        if (strcmp(contacts[i].name, searchName) == 0) {
            printf("\n--- Thong tin lien he ---\n");
            printf("Ten: %s\n", contacts[i].name);
            printf("So dien thoai: %s\n", contacts[i].phoneNumber);
            printf("Email: %s\n", contacts[i].email);
            found = 1;
            break;
        }
    }
    if (!found) {
        printf("Khong tim thay lien he co ten: %s\n", searchName);
    }
}

void deleteContact(struct Contact contacts[], int *count, char deleteName[]) {
    int found = 0;
    for (int i = 0; i < *count; i++) {
        if (strcmp(contacts[i].name, deleteName) == 0) {
            for (int j = i; j < *count - 1; j++) {
                contacts[j] = contacts[j + 1];
            }
            (*count)--;
            printf("Da xoa lien he co ten: %s\n", deleteName);
            found = 1;
            break;
        }
    }
    if (!found) {
        printf("Khong tim thay lien he co ten: %s\n", deleteName);
    }
}

int main() {
    struct Contact contacts[100];
    int count = 0;
    int choice;

    do {
        printf("\n===== MENU =====\n");
        printf("1. Them lien he moi\n");
        printf("2. Hien thi tat ca lien he\n");
        printf("3. Tim kiem theo ten\n");
        printf("4. Xoa lien he theo ten\n");
        printf("5. Thoat\n");
        printf("Chon chuc nang: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                addContact(contacts, &count);
                break;
            case 2:
                displayContacts(contacts, count);
                break;
            case 3: {
                char searchName[50];
                getchar();
                printf("Nhap ten can tim: ");
                fgets(searchName, sizeof(searchName), stdin);
                searchName[strcspn(searchName, "\n")] = '\0';
                searchContact(contacts, count, searchName);
                break;
            }
            case 4: {
                char deleteName[50];
                getchar();
                printf("Nhap ten can xoa: ");
                fgets(deleteName, sizeof(deleteName), stdin);
                deleteName[strcspn(deleteName, "\n")] = '\0';
                deleteContact(contacts, &count, deleteName);
                break;
            }
            case 5:
                printf("Thoat chuong trinh.\n");
                break;
            default:
                printf("Lua chon khong hop le!\n");
        }
    } while (choice != 5);

    return 0;
}
