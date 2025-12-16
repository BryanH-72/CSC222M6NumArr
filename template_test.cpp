// Client Program
#include <iostream>
#include "NumberArray.h"

using namespace std;

void testConstructors() {
    cout << "----- Test constructors -----" << endl;

    // Default constructor - integer
    cout << "From default constructor: Integer array of size 10" << endl;
    NumberArray<int> intArrayDefault;
    intArrayDefault.print();

    // Default constructor - double
    cout << "\nFrom default constructor: Double array of size 10" << endl;
    NumberArray<double> doubleArrayDefault;
    doubleArrayDefault.print();

    // Constructor with parameters - integer
    cout << "\nFrom constructor with parameters: Integer array of size 15" << endl;
    NumberArray<int> intArrayParam(15);
    intArrayParam.print();

    // Constructor with parameters - double
    cout << "\nFrom constructor with parameters: Double array of size 15" << endl;
    NumberArray<double> doubleArrayParam(15);
    doubleArrayParam.print();
}

void testMutators(NumberArray<int>& intArray, NumberArray<double>& doubleArray) {
    cout << "\n----- Test mutator -----" << endl;

    // Fill arrays with random numbers
    intArray.fillRandom(0, 100);
    doubleArray.fillRandom(0.0, 100.0);

    cout << "Integer array filled with numbers:" << endl;
    intArray.print();

    cout << "\nDouble array filled with numbers:" << endl;
    doubleArray.print();

    // Test out of bounds index
    cout << "\nTrying to set a number with an out of bounds index (20):" << endl;

    // Integer array test
    cout << "Integer array..." << endl;
    try {
        intArray.setElement(20, 99);
        cout << "Number stored successfully." << endl;
    }
    catch (const out_of_range& e) {
        cout << "The index is out of the bounds of the array, number not stored" << endl;
    }

    // Double array test
    cout << "Double Array..." << endl;
    try {
        doubleArray.setElement(20, 99.9);
        cout << "Number stored successfully." << endl;
    }
    catch (const out_of_range& e) {
        cout << "The index is out of the bounds of the array, number not stored" << endl;
    }
}

void testAccessors(NumberArray<int>& intArray, NumberArray<double>& doubleArray) {
    cout << "\n----- Test accessors -----" << endl;

    // Access valid indices
    cout << "Access integer item at index 5: " << intArray.getElement(5) << endl;
    cout << "Access double item at index 5: " << doubleArray.getElement(5) << endl;

    // Test out of bounds access
    cout << "\nTrying to access a number with an out of bounds index (20):" << endl;

    cout << "Integer array..." << endl;
    try {
        int value = intArray.getElement(20);
        cout << "Value: " << value << endl;
    }
    catch (const out_of_range& e) {
        cout << "The index is out of the bounds of the array, number not stored" << endl;
    }

    cout << "Double array..." << endl;
    try {
        double value = doubleArray.getElement(20);
        cout << "Value: " << value << endl;
    }
    catch (const out_of_range& e) {
        cout << "The index is out of the bounds of the array, number not stored" << endl;
    }

    // Test min, max, average
    cout << "\nThe minimum value in the integer array is: " << intArray.getMin() << endl;
    cout << "The maximum value in the integer array is: " << intArray.getMax() << endl;
    cout << "The average of the values in the integer array is: " << intArray.getAverage() << endl;

    cout << "\nThe minimum value in the double array is: " << doubleArray.getMin() << endl;
    cout << "The maximum value in the double array is: " << doubleArray.getMax() << endl;
    cout << "The average of the values in the double array is: " << doubleArray.getAverage() << endl;
}

void testDestructor() {
    cout << "\n----- Test destructor -----" << endl;
    cout << "Exiting program, destructor will be called to free memory." << endl;

    // These objects will be destroyed when they go out of scope
    NumberArray<int> temp1(5);
    NumberArray<double> temp2(5);
    NumberArray<int> temp3;
    NumberArray<double> temp4;

    // Destructor messages will appear when objects are destroyed
}

int main() {
    try {
        // Create arrays for testing
        NumberArray<int> intArray(15);
        NumberArray<double> doubleArray(15);

        // Run comprehensive tests
        testConstructors();
        testMutators(intArray, doubleArray);
        testAccessors(intArray, doubleArray);

        // Print final arrays
        cout << "\n----- Print arrays -----" << endl;
        cout << "Integer array:" << endl;
        intArray.print();

        cout << "\nDouble array:" << endl;
        doubleArray.print();

        // Test destructor
        testDestructor();

    }
    catch (const exception& e) {
        cout << "Program error: " << e.what() << endl;
        return 1;
    }

    return 0;
}