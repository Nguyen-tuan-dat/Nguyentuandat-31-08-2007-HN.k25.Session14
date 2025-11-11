#include <stdio.h>

int timMax(int arr[], int n) {
    int max = arr[0];
    for (int i = 1; i < n; i++) {
    	if(arr[i] > max) {
    		max = arr[i];
		}
	}
	return max;
}
int main(){
	int arr[] = {2,4,1,5,1,6};
	int n = sizeof(arr) / sizeof(arr[0]);
	
	int MAX = timMax(arr, n);
    printf("So lon nhat trong mang la: %d\n", MAX);

    return 0;
}
