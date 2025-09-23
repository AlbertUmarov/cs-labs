#include <stdio.h>
#include "index_first_even.h"
#include "index_last_odd.h"
#include <stdlib.h>

int sum_before_even_and_after_odd(int arr[], int count){
	int first_even = index_first_even(arr, count);	
	int last_odd = index_last_odd(arr, count);
	int sum = 0;
	for (int i = 0; i < first_even; i++){
		sum = sum + abs(arr[i]);
	
	}
	for (int i = last_odd; i < count; i++){
		sum = sum + abs(arr[i]);
	}
	printf("%d\n", sum);
	return 0;
}


