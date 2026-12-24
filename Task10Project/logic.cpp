#include "logic.h"
// Необходимо спроектировать и реализовать программу, 
// которая подсчитывает количество положительных элементов вектора.


int recursion(int* vector, int size) {
    if (size == 1) {
        return vector[0] > 0 ? 1 : 0;
    }

    int last_index = size - 1;

    return recursion(vector, last_index) + (vector[last_index] > 0 ? 1 : 0);
}

int count_of_positive_elements(int* vector, int size) {
    if (vector == nullptr or size <= 0) {
        return -1;
    }

    return recursion(vector, size);
}
