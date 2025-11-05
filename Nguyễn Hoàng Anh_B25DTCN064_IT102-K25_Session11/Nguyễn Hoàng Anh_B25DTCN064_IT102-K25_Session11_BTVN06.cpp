#include <stdio.h>

int main(){
	
	int i, j, size;
	int max1, max2;
	
	printf("Nhap do dai mang: ");
	scanf("%d", &size);
	
	if(size < 2) {
        printf("Loi: Mang phai co it nhat 2 phan tu.\n");
        return 0;
    }
	
	int numbers[size];
	
	for(i = 0; i < size; i++){
		printf("[%d] = ", i);
		scanf("%d", &numbers[i]);
	}
	
	if(numbers[0] > numbers[1]){
		max1 = numbers[0];
		max2 = numbers[1];
	} else if(numbers[0] < numbers[1]){
		max1 = numbers[1];
		max2 = numbers[0];
	}
	
	for(i = 2; i < size; i++){
		if(numbers[i] > max1){
			max2 = max1;
			max1 = numbers[i];
		} else if(numbers[i] > max2 && numbers[i] < max1){
			max2 = numbers[i];
		}
	}
	
	printf("So lon nhat thu mot: %d\n",max1);
	printf("So lon nhat thu hai: %d\n",max2);
	
	return 0;
}
