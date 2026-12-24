#include "logic.h"

int recursion(int number) {
  
    if (number == 1) {
        return 1;
    }
    return recursion(number - 1) + pow(number, 3);
}


int sum_of_cubes(int number) {
    if (number <= 0) {
        return -1; 
    }

	return recursion(number);
}