#include "logic.h"

int recursion(int number) {
    if (number < 10) {
        return (number % 2 != 0) ? 1 : 0;
    }

    return recursion(number / 10) + ((number % 10) % 2 != 0 ? 1 : 0);
}

int count_of_odd_digits(int number) {
    number = (number < 0 ? -number : number);

    return recursion(number);
}
