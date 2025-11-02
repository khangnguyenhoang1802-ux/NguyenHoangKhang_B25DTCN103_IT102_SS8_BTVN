#include <stdio.h>

int main(){
    int hang, cot, i, j;

    printf("Nhap so hang: ");
    scanf("%d", &hang);
    printf("Nhap so cot: ");
    scanf("%d", &cot);

    int a[100][100];

    printf("Nhap cac phan tu cua mang:\n");
    for(i = 0; i < hang; i++){
        for (j = 0; j < cot; j++){
            printf("a[%d][%d] = ", i, j);
            scanf("%d", &a[i][j]);
        }
    }

    printf("\nMang vua nhap la:\n");
    for(i = 0; i < hang; i++) {
        for(j = 0; j < cot; j++){
            printf("%5d", a[i][j]);
        }
        printf("\n");
    }

    return 0;
}

