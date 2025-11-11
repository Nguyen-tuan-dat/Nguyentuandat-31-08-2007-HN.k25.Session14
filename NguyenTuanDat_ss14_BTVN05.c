#include <stdio.h>

long tinhGiaiThua(int n) {
    long value = 1;
    for(int i = 2; i <= n ; i++) {
    	value *= i;
	}
	return value;
}
int main(){
	int n;
    printf("Nhap mot so nguyen: ");
    scanf("%d", &n);
    
    if (n < 0) {
    	printf("Khong ton tai giai thua cho so am!\n");
	} else {
		printf("Giai thua cua %d! la: %ld\n", n, tinhGiaiThua(n));
	}
    
    return 0; 
}

