#include <iostream>
#include "ArrayInt.h"


int main() {
    ArrayInt array(10);

    for (int i = 0; i < 10; ++i) {
        array[i] = i;
    }
    // array = {0, 1, 2, 3, 4, 5, 6, 7, 8, 9};

    array.resize(7);
    // array = {0, 1, 2, 3, 4, 5, 6};

    array.insertBefore(15, 4);
    // array = {0, 1, 2, 3, 15, 4, 5, 6};

    array.remove(5);
    // array = {0, 1, 2, 3, 15, 5, 6};

    array.insertAtBeginning(35);
    // array = {35, 0, 1, 2, 3, 15, 5, 6};
    array.insertAtEnd(100);
    // array = {35, 0, 1, 2, 3, 15, 5, 6, 100};

    for (int i = 0; i < array.getLength(); ++i) {
        std::cout << array[i] << " ";
    }
    cout << endl;
    const int i = array;
    std::cout << i;
    cout << endl;

    const char *s = array;
    std::cout << s << std::endl;
    delete[] s;
    cout << endl;
    array(100);
    for (int j = 0; j < array.getLength(); ++j) {
        std::cout << array[j] << " ";
    }

    return 0;
}
