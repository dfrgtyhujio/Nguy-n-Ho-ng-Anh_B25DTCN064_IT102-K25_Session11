#include <stdio.h>

int main(){
	
	int i, j, size, temp;
	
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
	
	return 0;
}
