#include "logic.h"

double recursion(int* vector, int size) {
	if (size == 1) {
		return vector[0];

	}

	return recursion(vector, size - 1) + vector[size - 1];

}

double calculate_average(int* vector, int size) {
	if (vector == nullptr or size <= 0) {
		return -1;
	}

	return recursion(vector, size) / size;
}