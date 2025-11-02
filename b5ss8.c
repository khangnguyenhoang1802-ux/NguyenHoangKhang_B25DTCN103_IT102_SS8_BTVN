#include <stdio.h>
int main(){
	int arr[5]={12, 55, 25, 16, 20};
	int max, min;
	int i;
	
	printf("Cac phan tu cua mang la: \n");
	
	for(i=0;i<5;i++){
		printf("arr[%d]= %d \n",i,arr[i]);
	}
	max=arr[0];
	for(i=0;i<5;i++){
		if(arr[i]>max){
			max=arr[i];
		}
	}
	printf("Gia tri lon nhat cua mang la: %d\n",max);
	min=arr[0];
	
	for(i=0;i<5;i++){
		if(arr[i]<min){
			min=arr[i];
		}
	}
	printf("Gia tri nho nhat cua mang la: %d\n",min);
	
	return 0;
}
