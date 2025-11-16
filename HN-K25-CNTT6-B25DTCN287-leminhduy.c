#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_SIZE 100

int array[MAX_SIZE];
int count = 0;

void printHeader(const char* title) {
    printf("\n---------------------#%s#------------------------\n", title);
}

void printFooter() {
    printf("---------------------###------------------------\n");
}

void initializeArray() {
    printHeader("1");
    
    printf("Nhap so luong phan tu can khoi tao : ");
    scanf("%d", &count);
    
    if (count > MAX_SIZE || count < 0) {
        printf("So luong phan tu khong hop le!\n");
        count = 0;
        return;
    }
    int i;
    for ( i = 0; i < count; i++) {
        printf("\n----------------Phan tu %d-----------------------\n", i + 1);
        printf("Nhap gia tri phan tu : ");
        scanf("%d", &array[i]);
    }
    
    printf("\n<<--- Nhap thanh cong %d phan tu vao mang --->>\n", count);
    printFooter();
}

void displayArray() {
    printHeader("2");
    
    printf("\n-------DANH SACH CAC PHAN TU TRONG MANG---------\n");
    printf("[");
    int i;
    for ( i = 0; i < count; i++) {
        printf("%d", array[i]);
        if (i < count - 1) {
            printf(" ");
        }
    }
    printf("]\n");
    
    printFooter();
}

void insertElement() {
    printHeader("3");
    
    int position, value;
    printf("Nhap vi tri can them phan tu : ");
    scanf("%d", &position);
    
    if (position < 0 || position > count) {
        printf("Vi tri khong hop le!\n");
        printFooter();
        return;
    }
    
    printf("Nhap gia tri can them tai vi tri %d : ", position);
    scanf("%d", &value);
    int i;
    for ( i = count; i > position; i--) {
        array[i] = array[i - 1];
    }
    
    array[position] = value;
    count++;
    
    printf("\n<<--Them thanh cong so %d vao vi tri index %d-->>\n", value, position);
    printFooter();
}

void deleteElement() {
    printHeader("4");
    
    int position;
    printf("Nhap vao vi tri can xoa phan tu : ");
    scanf("%d", &position);
    
    if (position < 0 || position >= count) {
        printf("Vi tri khong hop le!\n");
        printFooter();
        return;
    }
    
    printf("Ban co chac chan muon xoa phan tu nay khong(Y/N)?\n");
    char confirm;
    scanf(" %c", &confirm);
    
    if (confirm == 'Y' || confirm == 'y') {
        int i;
        for ( i = position; i < count - 1; i++) {
            array[i] = array[i + 1];
        }
        count--;
        
        printf("\n<<--Da xoa thanh cong phan tu tai vi tri %d!!-->>\n", position);
    } else {
        printf("\n<<--Huy thao tac xoa-->>\n");
    }
    
    printFooter();
}

void updateElement() {
    printHeader("5");
    
    int position, newValue;
    printf("Nhap vao vi tri phan tu can cap nhat : ");
    scanf("%d", &position);
    
    if (position < 0 || position >= count) {
        printf("Vi tri khong hop le!\n");
        printFooter();
        return;
    }
    
    printf("Nhap vao gia tri moi (gia tri cu(%d)): ", array[position]);
    scanf("%d", &newValue);
    
    array[position] = newValue;
    
    printf("\n<<Da cap nhat thanh cong phan tu tai vi tri %d>>\n", position);
    printFooter();
}

int main() {
    int choice;
    
    do {
        printf("+---Chuong trinh quan ly danh sach so nguyen---+\n");
        printf("|--------------------MENU----------------------|\n");
        printf("|1. Khoi tao mang ban dau                      |\n");
        printf("|2. Hien thi danh sach phan tu                 |\n");
        printf("|3. Chen them 1 so vao vi tri nhap vao         |\n");
        printf("|4. Xoa theo vi tri                            |\n");
        printf("|5. Cap nhat gia tri theo vi tri               |\n");
        printf("|6. Thoat chuong trinh                         |\n");
        printf("+----------------------------------------------+\n");
        printf("---------------------###------------------------\n");
        printf("->> Moi ban nhap chuc nang : ");
        
        scanf("%d", &choice);
        
        switch(choice) {
            case 1:
                initializeArray();
                break;
            case 2:
                displayArray();
                break;
            case 3:
                insertElement();
                break;
            case 4:
                deleteElement();
                break;
            case 5:
                updateElement();
                break;
            case 6:
                printf("\nCam on ban da su dung chuong trinh!\n");
                break;
            default:
                printf("\nChuc nang khong hop le! Vui long chon tu 1-6.\n");
                break;
        }
        
        printf("\n");
        
    } while(choice != 6);
    
    return 0;
}
