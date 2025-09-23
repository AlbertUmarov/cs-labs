#include <stdio.h>
#include <stdlib.h>
#include "index_last_odd.h"
#include "index_first_even.h"

int sum_between_even_odd(int arr[], int count){
	int first_even = index_first_even(arr, count);
	int last_odd = index_last_odd(arr, count);
	int sum = 0;
	for (int i = first_even; i < last_odd; i++ ){
		sum = sum + abs(arr[i]);
	}

	printf("%d\n", sum);
	return 0;

}
