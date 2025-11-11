#include <stdio.h> 

void print_array(int arr[], int n) {
    printf("Cac phan tu trong mang la:");
    for (int i = 0; i < n; i++) {
    	printf("%d ", arr[i]); 
	} 
    printf("\n");
}

int main() {
	int n;
	printf("Nhap so luong phan tu:");
	scanf("%d", &n);
	
	int arr[n];
	for(int i = 0; i < n; i++){
		printf("Nhap cac phan tu arr[%d]: ",i);
		scanf("%d", &arr[i]);	
	}
	
print_array(arr, n);

return 0;	    
	
}
 
