#include <stdio.h>
int index_first_even(int arr[], int count){
	int i = 0;
	int first_even;
	for(i = 0; i < count; i++){
		if (arr[i] % 2 == 0){
			first_even = i;
			break;
		}
	}
	return first_even;

}

