#include "logic.h"

int recursion(int number) {
	if (number == 2) {
		return 2;
	}	

    return recursion(number - 2) + number; 
    
}


int sum(int number) {
	if (number < 0) {
		return -1;
	}
	if (number == 1 or number == 0) {
		return 0;
	}

	if (number % 2 != 0) {
		number--;
	}

	return recursion(number);
}