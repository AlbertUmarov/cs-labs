#include "init.h"
int main(){
	int command;
	int array_of_nums[100];
	int i = 0;
	int count = 0;
	char stop;
	scanf("%d", &command);
	while(i < 100 && scanf("%d", &array_of_nums[i]) == 1){
		i++;
		stop = getchar();
		if(stop == '\n') break;
		ungetc(stop, stdin);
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
