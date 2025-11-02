#include <stdio.h>
int main(){
	int arr[100];
	int n, i,choice, add, value, del, update;
	int found = 0;
	
	printf("Nhap vao so phan tu cua mang: ");
	scanf("%d",&n);
	
	for(i = 0; i < n; i++){
		printf("arr[%d]= ", i);
		scanf("%d",&arr[i]);
	}
	
	do{
		printf("------Quan ly danh sach so nguyen------\n");
		printf("1. Them phan tu vao vi tri bat ky\n");
		printf("2. Xoa phan tu o vi tri bat ky\n");
		printf("3. Cap nhat gia tri tai vi tri bat ky\n");
		printf("4. Tim kiem phan tu trong mang\n");
		printf("5. Hien thi mang\n");
		printf("6. Thoat chuong trinh\n");
		printf("---------------------------------------\n");
		printf("Nhap lua chon: ");
		scanf("%d",&choice);
		
		switch(choice){
			case 1: 
				printf("Nhap vi tri ban muon them (0->%d): ",n);
				scanf("%d",&add);
				if(add<0 || add>n){
					printf("Ban nhap sai vi tri vui long nhap lai: \n");
				}
				else{
					printf("Nhap gia tri can them: ");
					scanf("%d",&value);
					for(i=n;i>add;i--){
						arr[i]=arr[i-1];
					}
					arr[add] = value;
					n++;
					printf("Da them thanh cong\n");	
				}
				break;
			case 2:
				printf("Nhap vi tri ban muon xoa (0->%d): ", n-1);
				scanf("%d",&del);
				if(del<0 || del>=n){
					printf("Ban nhap sai vi tri vui long nhap lai: \n");
				}
				else{
					for(i=del;i>n-1;i++){
						arr[i]=arr[i+1];
					}
					n--;
					printf("Da xoa thanh cong\n");
				}
				break;
			case 3:
				printf("Nhap vi tri ban muon cap nhat: ");
				scanf("%d",&update);
				if(update<0 || update>n-1){
					printf("Banh nhap sai vi tri vui long nhap lai: \n");
				}
				else{
					printf("Nhap gia tri moi: ");
					scanf("%d",&value);
					arr[update]=value;
					printf("Da cap nhat thanh cong\n");
				}
				break;
			case 4:
				printf("Nhap phan tu muon tim kiem: ");
				scanf("%d",&value);
				for(i=0;i<5;i++){
					if(arr[i]=value){
					printf("Tim thay %d tai vi tri %d\n",value,i);
					found = 1;
					}
				}
				if(found=0){
					printf("Khong tim thay phan tu trong mang.\n");
				}
				break;
			case 5:
				printf("Cac phan tu trong mang la: \n");
				for(i=0;i<n;i++){
					printf("%4d",arr[i]);
				}
				printf("\n");
				break;
			case 6: 
				printf("Thoat chuong trinh.\n");
				break;
			default:
				printf("Lua chon khong hop le! Vui long nhap lai lua chon");
		}
	}
	while(choice!=6);
	
	return 0;
}
