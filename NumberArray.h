// NumberArray.h - Template Class Definition
#ifndef NUMBERARRAY_H
#define NUMBERARRAY_H

#include <iostream>
#include <stdexcept>
#include <algorithm>
#include <numeric>

using namespace std;

template <typename T>
class NumberArray {
private:
    T* arrayPtr;
    size_t arraySize;

public:
    // Default constructor
    NumberArray() : arraySize(10) {
        arrayPtr = new T[arraySize];
        for (size_t i = 0; i < arraySize; i++) {
            arrayPtr[i] = T(); // Default value for type T
        }
    }

    // Constructor with size parameter
    NumberArray(size_t size) : arraySize(size) {
        if (size == 0) {
            throw invalid_argument("Array size must be greater than 0");
        }
        arrayPtr = new T[arraySize];
        for (size_t i = 0; i < arraySize; i++) {
            arrayPtr[i] = T();
        }
    }

    // Copy constructor
    NumberArray(const NumberArray& obj) : arraySize(obj.arraySize) {
        arrayPtr = new T[arraySize];
        for (size_t i = 0; i < arraySize; i++) {
            arrayPtr[i] = obj.arrayPtr[i];
        }
    }

    // Destructor
    ~NumberArray() {
        delete[] arrayPtr;
        cout << "The destructor is running" << endl;
    }

    // Assignment operator
    NumberArray& operator=(const NumberArray& right) {
        if (this != &right) {
            delete[] arrayPtr;
            arraySize = right.arraySize;
            arrayPtr = new T[arraySize];
            for (size_t i = 0; i < arraySize; i++) {
                arrayPtr[i] = right.arrayPtr[i];
            }
        }
        return *this;
    }

    // Accessor for array size
    size_t size() const {
        return arraySize;
    }

    // Mutator - set value at index
    void setElement(size_t index, T value) {
        if (index >= arraySize) {
            throw out_of_range("Index out of bounds in setElement");
        }
        arrayPtr[index] = value;
    }

    // Accessor - get value at index
    T getElement(size_t index) const {
        if (index >= arraySize) {
            throw out_of_range("Index out of bounds in getElement");
        }
        return arrayPtr[index];
    }

    // Get maximum value
    T getMax() const {
        if (arraySize == 0) {
            throw runtime_error("Array is empty");
        }
        T maxVal = arrayPtr[0];
        for (size_t i = 1; i < arraySize; i++) {
            if (arrayPtr[i] > maxVal) {
                maxVal = arrayPtr[i];
            }
        }
        return maxVal;
    }

    // Get minimum value
    T getMin() const {
        if (arraySize == 0) {
            throw runtime_error("Array is empty");
        }
        T minVal = arrayPtr[0];
        for (size_t i = 1; i < arraySize; i++) {
            if (arrayPtr[i] < minVal) {
                minVal = arrayPtr[i];
            }
        }
        return minVal;
    }

    // Get average value
    double getAverage() const {
        if (arraySize == 0) {
            throw runtime_error("Array is empty");
        }
        double sum = 0.0;
        for (size_t i = 0; i < arraySize; i++) {
            sum += static_cast<double>(arrayPtr[i]);
        }
        return sum / arraySize;
    }

    // Fill array with random values
    void fillRandom(T minVal, T maxVal) {
        srand(static_cast<unsigned>(time(nullptr)));
        for (size_t i = 0; i < arraySize; i++) {
            // Generate random value between minVal and maxVal
            double normalized = static_cast<double>(rand()) / RAND_MAX;
            arrayPtr[i] = static_cast<T>(minVal + normalized * (maxVal - minVal));
        }
    }

    // Print array
    void print() const {
        for (size_t i = 0; i < arraySize; i++) {
            cout << arrayPtr[i];
            if (i < arraySize - 1) {
                cout << " ";
            }
        }
        cout << endl;
    }
};

#endif // NUMBERARRAY_H