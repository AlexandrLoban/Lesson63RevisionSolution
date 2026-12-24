#include "logic.h"
// Необходимо спроектировать и реализовать программу 
// для вычисления n-го числа в последовательности, 
// где каждое следующее число равно сумме предыдущего 
// и его номера: 1, 2, 4, 7, 11, 16, 22, 29, 37, 46, ...


int recursion(int index) {
    if (index == 1) {
        return 1;
    }
    return (index - 1) + recursion(index - 1);
}

int get_number(int index) {
    if (index < 1) {
        return -1;
    }
    return recursion(index);
}
