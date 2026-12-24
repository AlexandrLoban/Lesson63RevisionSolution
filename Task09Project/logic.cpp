#include "logic.h"
//
// Необходимо спроектировать и реализовать программу, 
// которая вычисляет сумму цифр заданного числа, кратных 5


int recursion(int number) {
	if (number < 10 and number % 5 == 0) {
		return number;
	}


	int last_num = number % 10;
	return recursion(number /10) + (last_num % 5 == 0 ? last_num : 0);
}

int sum(int number) {
	if (number < 0) {
		number = -number;
	}

	return recursion(number);
}