#include <iostream>
using namespace std;

int* createArray(int size) {
    return new int[size];
}

void initArray(int* arr, int size) {
    for (int i = 0; i < size; i++) {
        cin >> arr[i];
    }
}

void printArray(int* arr, int size) {
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

void deleteArray(int* arr) {
    delete[] arr;
}

int* addElement(int* arr, int& size, int value) {
    int newSize = size + 1;
    int* newArr = new int[newSize];
    for (int i = 0; i < size; i++) {
        newArr[i] = arr[i];
    }
    newArr[size] = value;
    delete[] arr;
    size = newSize;
    return newArr;
}

int* insertElement(int* arr, int& size, int index, int value) {
    if (index < 0 || index > size) index = size;

    int newSize = size + 1;
    int* newArr = new int[newSize];

    for (int i = 0; i < index; i++) {
        newArr[i] = arr[i];
    }
    newArr[index] = value;
    for (int i = index; i < size; i++) {
        newArr[i + 1] = arr[i];
    }

    delete[] arr;
    size = newSize;
    return newArr;
}

int* removeElement(int* arr, int& size, int index) {
    if (index < 0 || index >= size) {
        return arr;
    }

    int newSize = size - 1;
    int* newArr = new int[newSize];

    for (int i = 0; i < index; i++) {
        newArr[i] = arr[i];
    }
    for (int i = index + 1; i < size; i++) {
        newArr[i - 1] = arr[i];
    }

    delete[] arr;
    size = newSize;
    return newArr;
}

int main() {
    int size;
    cin >> size;

    int* arr = createArray(size);
    initArray(arr, size);

    int q;
    cin >> q;
    while (q--) {
        int type;
        cin >> type;
        if (type == 1) {
            int idx, val;
            cin >> idx >> val;
            arr = insertElement(arr, size, idx, val);
        }
        else if (type == 2) {
            int idx;
            cin >> idx;
            arr = removeElement(arr, size, idx);
        }
    }

    printArray(arr, size);
    deleteArray(arr);

    return 0;
}