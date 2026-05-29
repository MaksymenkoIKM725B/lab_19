#include <iostream>
#include <ctime>

using namespace std;

template <typename T>
void baubleSortScript(T arr[], int size) {
    for (int i = 0; i < size - 1; ++i) {
        for (int j = 0; j < size - i - 1; ++j) {
            if (arr[j] < arr[j + 1]) {
                T temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }

    for (int i = 0; i < size; ++i) {
        cout << arr[i] << " ";
    }
    cout << "\n";
}

int main() {
    srand(time(0));

    int intSize = 6;
    int intArray[6];

    for (int i = 0; i < intSize; ++i) {
        intArray[i] = rand() % 101;
    }

    cout << "Integer array: ";
    baubleSortScript(intArray, intSize);

    int doubleSize = 5;
    double doubleArray[5];

    for (int i = 0; i < doubleSize; ++i) {
        doubleArray[i] = (rand() % 10001) / 100.0;
    }

    cout << "Double array: ";
    baubleSortScript(doubleArray, doubleSize);

    return 0;
}