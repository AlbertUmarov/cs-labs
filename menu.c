#include <stdio.h>
#include "index_first_even.h"
#include "index_last_odd.h"
#include "sum_between_even_odd.h"
#include "sum_before_even_and_after_odd.h"

int main(){
	int command;
	int array_of_nums[100];
	int count = 0;
	int i = 0;
	char stop;
	scanf("%d", &command);
	while(stop != '\n'){
		scanf("%d", &array_of_nums[i]);
		scanf("%c", &stop);
		i++;
		count++;
	}
	switch(command){
		case 0:
			int first = index_first_even(array_of_nums, count);
			printf("%d\n", first);
			break;
		case 1:
			int last = index_last_odd(array_of_nums, count);
			printf("%d\n", last);
			break;
		case 2:
			sum_between_even_odd(array_of_nums, count);
			break;
		case 3:
			sum_before_even_and_after_odd(array_of_nums, count);
			break;
		default:
			printf("Данные некорректны");
			break;
	}

	return 0;
}
