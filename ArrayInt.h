#ifndef ARRAYINT_H
#define ARRAYINT_H

#include <cassert>
#include <string>
using namespace std;

class ArrayInt {
private:
    int length;
    int *data;

public:
    ArrayInt() : length(0), data(nullptr) {
    }

    explicit ArrayInt(int length);

    ~ArrayInt() {
        delete[] this->data;
    }

    void erase();

    [[nodiscard]] int getLength() const {
        return this->length;
    }

    void operator()(int valueToAdd);

    int &operator[](int index);

    operator int() const;

    operator char *() const;

    void reallocate(int newLength);

    void resize(int newLength);

    void insertBefore(int value, int index);

    void remove(int index);

    void insertAtBeginning(int value) {
        this->insertBefore(value, 0);
    }

    void insertAtEnd(int value) {
        this->insertBefore(value, this->length);
    }
};

#endif
