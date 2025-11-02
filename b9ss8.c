#include <stdio.h>
int main(){
    int a[100][100];
    int n, m, i, j;

    printf("Nhap vao so hang cua mang: ");
    scanf("%d", &n);
    printf("Nhap vao so cot cua mang: ");
    scanf("%d", &m);

    for(i = 0; i < n; i++){
        for(j = 0; j < m; j++){
            printf("a[%d][%d] = ", i, j);
            scanf("%d", &a[i][j]);
        }
    }

    printf("\nMang sau khi nhap la :\n");
    for (i = 0; i < n; i++) {
        for (j = 0; j < m; j++) {
            printf("%3d ", a[i][j]);
        }
        printf("\n");
    }

    printf("\nCac phan tu cua mang nam tren duong bien la :\n");
    for(i = 0; i < n; i++){
        for (j = 0; j < m; j++) {
            if(i == 0 || i == n - 1 || j == 0 || j == m - 1){
                printf("%3d ", a[i][j]);
            }
			else{
                printf("%3s ", "");
            }
        }
        printf("\n");
    }

    return 0;
}

