#include <stdio.h>


int index_last_odd(int arr[], int count){
	int i = count;
	int last_odd;
	for (i = count; i >= 0; i--){
		if (arr[i] % 2 != 0){
			last_odd = i;
			break;
		}
	
	}
	return last_odd;
}

