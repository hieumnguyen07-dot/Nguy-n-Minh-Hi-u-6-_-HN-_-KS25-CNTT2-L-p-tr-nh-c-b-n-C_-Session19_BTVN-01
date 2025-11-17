#include <stdio.h>

int findMAX(int *arr, int n) {
	int max = *arr;
	
	for (int i = 1; i < n; i++) {
		if(*(arr + i) > max) {
			max = *(arr + i);
		}
	}
	return max;
}

int main(){
	int arr[] = {4,7,2,10,5};
	int n = 5;
	int maxValue = findMAX(arr, n);
	
	printf("Phan tu lon nhat la: %d\n", maxValue);
	
	return 0;
}
