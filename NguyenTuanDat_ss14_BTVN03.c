#include <stdio.h> 
#include <math.h> 

float sum( int a, int b) {
	return a + b; 
} 

int main() {
	int x, y;
	printf("Nhap so thu nhat: ");
	scanf("%d", &x);
	printf("Nhap so thu hai ");
	scanf("%d", &y);
    
    float result = sum(x, y);
	printf("Tong cua hai so = %.2f", result);
	
	return 0; 
}
