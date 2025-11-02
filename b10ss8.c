#include <stdio.h>
#include <math.h>
int i;
int check(int x){
		if(x<2)
			return 0;
		for (i=2;i<=sqrt(x);i++){
			if(x%i==0)
			return 0;
		}
		return 1;
	}
	
int main(){
	int arr[100];
	int n,i;
	
	printf("Enter length of arr: ");
	scanf("%d",&n);
	
	for(i=0;i<n;i++){
		printf("arr[%d]= ",i);
		scanf("%d",&arr[i]);
	}
	printf("Mang sau khi nhap la: ");
	for(i=0;i<n;i++){
		printf("%4d",arr[i]);
	}
	printf("\nCac so nguyen to trong mang la: ");
	int snt=0;
	for(i=0;i<n;i++){
		if(check(arr[i])){
			printf("%4d",arr[i]);
			snt=1;
		}
	}
	if(!snt)
	printf("Mang khong co so nguyen to\n");
	
	return 0;

}
