#include <stdio.h>

int main(){
	
    int a[] = {3, 5, 2, 3, 7, 5, 3, 2, 5, 5};
    int size = sizeof(a)/sizeof(int);

    int i, j, count;
    int maxCount = 0;
    int mostValue = a[0];

    for(i = 0; i < size; i++){
        count = 1;

        for(j = i + 1; j < size; j++){
            if(a[i] == a[j]){
                count++;
            }
        }

        if(count > maxCount){
            maxCount = count;
            mostValue = a[i];
        }
    }

    printf("Phan tu xuat hien nhieu nhat: %d\n", mostValue);
    printf("So lan xuat hien: %d\n", maxCount);

    return 0;
}

