#include "ArrayInt.h"

ArrayInt::ArrayInt(int length) : length(length) {
    assert(length >= 0);

    if (length > 0)
        this->data = new int[length];
    else
        this->data = nullptr;
}

void ArrayInt::erase() {
    delete[] this->data;
    this->data = nullptr;
    this->length = 0;
}

int &ArrayInt::operator[](int index) {
    assert(index >= 0 && index < length);
    return this->data[index];
}
ArrayInt::operator int() const{
    int sum = 0;
    for(int i = 0;i < length;i++){
      sum += this->data[i];
    }
    return sum;
}
ArrayInt::operator char*() const{
  int totalLength = 0;
  for(int i = 0; i < length;i++){
     totalLength += to_string(this->data[i]).length();
     totalLength++;
  }
  char* myString = new char[totalLength + 1];
   int offset = 0;
   for (int i = 0; i < length; i++) {
     offset += sprintf(myString + offset, "%d ", this->data[i]);
   }
   myString[offset] = '\0';
  return myString;
}

void ArrayInt::operator()(int valueToAdd){
    for(int i = 0;i < length;i++){
      this->data[i] = this->data[i] + valueToAdd;
    }
}

void ArrayInt::reallocate(int newLength) {
    erase();

    if (newLength <= 0)
        return;

    this->data = new int[newLength];
    this->length = newLength;
}

void ArrayInt::resize(int newLength) {
    if (newLength == this->length) {
        return;
    }

    if (newLength <= 0) {
        erase();
        return;
    }

    int *_data = new int[newLength];
    if (this->length > 0) {
        int elementsToCopy = (newLength > this->length) ? this->length : newLength;
        for (int index = 0; index < elementsToCopy; ++index) {
            _data[index] = this->data[index];
        }
    }

    delete[] this->data;

    this->data = _data;
    this->length = newLength;
}

void ArrayInt::insertBefore(int value, int index) {
    assert(index >= 0 && index <= this->length);

    int *_data = new int[this->length + 1];
    for (int before = 0; before < index; ++before) {
        _data[before] = this->data[before];
    }

    _data[index] = value;

    for (int after = index; after < this->length; ++after) {
        _data[after + 1] = this->data[after];
    }

    delete[] this->data;
    this->data = _data;
    this->length++;
}

void ArrayInt::remove(int index) {
    assert(index >= 0 && index <= this->length);

    if (this->length == 1) {
        erase();
        return;
    }

    int *_data = new int[this->length - 1];

    for (int before = 0; before < index; ++before) {
        _data[before] = this->data[before];
    }

    for (int after = index + 1; after < this->length; ++after) {
        _data[after - 1] = this->data[after];
    }

    delete[] this->data;
    this->data = _data;
    this->length--;
}
