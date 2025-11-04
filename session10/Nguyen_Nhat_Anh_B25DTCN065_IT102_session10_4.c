#include<stdio.h>
#include <stdio.h>
int main(){
	int size,temp,i,j;
	printf("Nhap vao so phan tu: ");
	scanf("%d",&size);
	int array[size];
	printf("Nhap phan tu vao mang: \n");
	for( i = 0;i<size;i++){
		printf("number[%d]=",i);
		scanf("%d",&array[i]);
	}
	for ( i = 0;i<size-1;i++){
		for ( j = 0;j<size-i-1;j++){
			if(array[j]>array[j+1]){
				temp = array[j];
				array[j]=array[j+1];
				array[j+1]=temp;
			}
		}
	}
	printf("Mang sau khi sap xep: ");
	for( i = 0;i<size;i++){
		printf("%d ",array[i]);
	}
	return 0;
}
