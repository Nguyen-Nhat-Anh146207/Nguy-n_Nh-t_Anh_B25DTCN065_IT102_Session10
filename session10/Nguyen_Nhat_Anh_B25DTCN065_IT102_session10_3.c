#include<stdio.h>
int main(){
	int n, i, x;
	int arr[i], flag = 0;
	printf(" Nhap so phan tu cua mang:");
	scanf("%d", &n);
	printf(" Nhap cac phan tu trong mang:");
	for(i = 0; i < n; i++){
		scanf("%d", &arr[i]);
	}
	printf(" Nhap so can tim:");
	scanf("%d", &x);
	for(i = 0; i< n; i++){
		if(arr[i]==x){
			printf(" So phan tu tim tai vi tri %d\n", i);
			flag = 1;
			break;
			}
		}
		if(!flag){
			printf(" Khong tim thay \n");
			}
	return 0;
}
