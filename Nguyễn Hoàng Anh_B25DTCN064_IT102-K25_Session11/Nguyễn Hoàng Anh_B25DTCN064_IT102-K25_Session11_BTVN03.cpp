#include <stdio.h>

int main(){
	
	int i, j, size, temp;
	int right, mid, left, searchValue;
	
	printf("Nhap do dai mang: ");
	scanf("%d", &size);
	
	int numbers[size];
	
	for(i = 0; i < size; i++){
		printf("[%d] = ", i);
		scanf("%d", &numbers[i]);
	}
	
	printf("\nMang da sap xep: \n");
	
	for(i = 0; i < size - 1; i++){
		for(j = 0; j < size - 1 -i; j++){
			if(numbers[j] > numbers[j + 1]){
				temp = numbers[j];
				numbers[j] = numbers[j + 1];
				numbers[j + 1] = temp;
			}
		}
	}
	
	for(i = 0; i < size; i++){
		printf("[%d] = %d\n", i, numbers[i]);
	}
	
	printf("\nNhap so can tim: ");
	scanf("%d", &searchValue);
	
	left = 0; right = size - 1;
	do{
		mid = left + (right - left) / 2;
		if(numbers[mid] < searchValue){
			left = mid + 1;
		}
		if(numbers[mid] > searchValue){
			right = mid - 1;
		}
	} while(numbers[mid] != searchValue && left <= right);
	
	if(numbers[mid] == searchValue){
		printf("Phan tu %d co chi so [%d] trong mang da sap xep", numbers[mid], mid);
	} else {
		printf("Khong tim thay");
	}
	
	return 0;
}
