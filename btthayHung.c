#include <stdio.h>
#include <stdlib.h>

int main(){
    int a[100], n = 0;
    int choice;

    while(1){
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
        printf("\n");

        switch(choice){
            case 1:{
                printf("---------------------#1#------------------------\n");
                printf("Nhap so luong phan tu can khoi tao : ");
                scanf("%d", &n);
                for(int i = 0; i < n; i++){
                    printf("----------------Phan tu %d-----------------------\n", i+1);
                    printf("Nhap gia tri phan tu : ");
                    scanf("%d", &a[i]);
                }
                printf("\n<<--- Nhap thanh cong %d phan tu vao mang --->>\n", n);
                printf("---------------------###------------------------\n\n");
                break;
            }

            case 2:{
                printf("---------------------#2#------------------------\n");
                printf("\n-------DANH SACH CAC PHAN TU TRONG MANG---------\n[");
                for(int i = 0; i < n; i++){
                    printf("%d", a[i]);
                    if(i < n-1) printf(" ");
                }
                printf("]\n");
                printf("---------------------###------------------------\n\n");
                break;
            }

            case 3:{
                int vt, x;
                printf("---------------------#3#------------------------\n");
                printf("Nhap vi tri can them phan tu : ");
                scanf("%d", &vt);
                if(vt < 0 || vt > n){
                    printf("Vi tri khong hop le!\n\n");
                    break;
                }
                printf("Nhap gia tri can them tai vi tri %d : ", vt);
                scanf("%d", &x);
                for(int i = n; i > vt; i--){
                    a[i] = a[i-1];
                }
                a[vt] = x;
                n++;
                printf("\n<<--Them thanh cong so %d vao vi tri index %d-->>\n", x, vt);
                printf("---------------------###------------------------\n\n");
                break;
            }

            case 4:{
                int vt;
                char confirm;
                printf("---------------------#4#------------------------\n");
                printf("Nhap vao vi tri can xoa phan tu : ");
                scanf("%d", &vt);
                if(vt < 0 || vt >= n){
                    printf("Vi tri khong hop le!\n\n");
                    break;
                }
                printf("Ban co chac chan muon xoa phan tu nay khong(Y/N)?\n");
                fflush(stdin);
                scanf("%c", &confirm);
                if(confirm == 'Y' || confirm == 'y'){
                    for(int i = vt; i < n - 1; i++){
                        a[i] = a[i+1];
                    }
                    n--;
                    printf("\n<<--Da xoa thanh cong phan tu tai vi tri %d!!-->>\n", vt);
                }else{
                    printf("Da huy thao tac xoa!\n");
                }
                printf("---------------------###------------------------\n\n");
                break;
            }

            case 5:{
                int vt, x;
                printf("---------------------#5#------------------------\n");
                printf("Nhap vao vi tri phan tu can cap nhat : ");
                scanf("%d", &vt);
                if(vt < 0 || vt >= n){
                    printf("Vi tri khong hop le!\n\n");
                    break;
                }
                printf("Nhap vao gia tri moi (gia tri cu(%d)) : ", a[vt]);
                scanf("%d", &x);
                a[vt] = x;
                printf("\n<<Da cap nhat thanh cong phan tu tai vi tri %d>>\n", vt);
                printf("---------------------###------------------------\n\n");
                break;
            }

            case 6:
                printf("Thoat chuong trinh...\n");
                exit(0);

            default:
                printf("Lua chon khong hop le!\n\n");
        }
    }
    return 0;
}

