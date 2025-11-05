#include<stdio.h>

int main(){
	
	int i, n;
	int buyPrice, minLoss, loss; 
	
	printf("So thang: ");
	scanf("%d", &n);
	
	if(n < 2) {
        printf("Loi: Can it nhat 2 thang de tinh toan.\n");
        return 0;
    }
	
	int a[n];
	
	for(i = 0; i < n; i++){
		printf("Gia tri co phieu thang %d: ", i + 1);
		scanf("%d", &a[i]);
	}
	
	buyPrice = a[0];
    minLoss = a[1] - buyPrice;

    for(i = 1; i < n; i++) {
        if(a[i] < buyPrice) {
            loss = buyPrice - a[i];
            if(minLoss == -1 || loss < minLoss) {
                minLoss = loss;
            }
        }
    }

    if(minLoss == -1) {
        printf("Khong co lo. Ban ban se khong bi mat tien (co the con lai).\n");
    } else {
        printf("So lo thap nhat khi ban: %d\n", minLoss);
    }
	
	return 0;
}
