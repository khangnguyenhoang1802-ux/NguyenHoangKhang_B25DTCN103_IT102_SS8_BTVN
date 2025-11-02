#include <stdio.h>
int main(){
	int n;
	int arr[100];
	int i;
	
	do{
		printf("Nhap vao so phan tu cua mang: ");
		scanf("%d",&n);
		if(n<1 || n>100){
			printf("Nhap sai vui long nhap lai so phan tu tu 1 den 100.\n");
		}
	}
	while(n<1 || n>100);
	for(i=0;i<n;i++){
		printf("arr[%d]= ",i);
		scanf("%d",&arr[i]);
	}
	
	printf("Cac phan tu cua mang la: ");
	for(i=0;i<n;i++){
		printf("%5d",arr[i]);
	}
	printf("\n");
	
	return 0;
}
