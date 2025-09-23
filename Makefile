all: index_first_even.o index_last_odd.o sum_between_even_odd.o sum_before_even_and_after_odd.o UmarovLb1.o
	gcc index_first_even.o index_last_odd.o sum_between_even_odd.o sum_before_even_and_after_odd.o UmarovLb1.c

UmarovLb1.o: UmarovLb1.c
	gcc -c UmarovLb1.c

index_first_even.o: index_first_even.c index_first_even.h
	gcc -c index_first_even.c

index_last_odd.o: index_last_odd.c index_last_odd.h
	gcc -c index_last_odd.c
sum_between_even_odd.o: sum_between_even_odd.c sum_between_even_odd.h index_last_odd.h index_first_even.h
	gcc -c sum_between_even_odd.c

sum_before_even_and_after_odd.o: sum_before_even_and_after_odd.c sum_before_even_and_after_odd.h index_last_odd.h index_first_even.h
	gcc -c sum_before_even_and_after_odd.c




