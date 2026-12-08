#include "ArrayList.h"
#include <iostream>
using namespace std;

ArrayList::ArrayList(int initialCapacity) {
    capacity = (initialCapacity > 0) ? initialCapacity : 4;
    count = 0;
    data = new int[capacity];
}

ArrayList::~ArrayList() {
    delete[] data;   // release dynamically allocated memory on destruction
}

// Doubles capacity when full. O(n) when it happens, amortized O(1) overall.
void ArrayList::resize(int newCapacity) {
    int* newData = new int[newCapacity];
    for (int i = 0; i < count; i++) {
        newData[i] = data[i];
    }
    delete[] data;
    data = newData;
    capacity = newCapacity;
}


void ArrayList::display() const {

    if (count == 0) {
        cout << "Array is empty. (size 0/" << capacity << ")\n";
        return;
    }

    cout << "Array: \t";

    cout << " index ";
    for (int i = 0; i < count; i++) {
        cout << " " << i << "   ";
    }
    cout << endl;
    cout << "\t" << "\t value ";
    for (int i = 0; i < count; i++) {
        cout << "[" << data[i] << "] ";
    }

    cout << "\nsize: " << count
         << " / capacity: " << capacity << "\n";
}

// Linear search. O(n) time, O(1) auxiliary space.
int ArrayList::search(int value) const {
    for (int i = 0; i < count; i++) {
        if (data[i] == value) return i;
    }
    return -1;
}

// Insert at index, shifting elements right. O(n) time (shift), O(1) aux space.
bool ArrayList::insertAt(int index, int value) {
    if (index < 0 || index > count) {
        cout << "Invalid index: " << index << "\n";
        return false;
    }
    if (count == capacity) {
        resize(capacity * 2);
    }
    for (int i = count; i > index; i--) {
        data[i] = data[i - 1];     // shift elements right
    }
    data[index] = value;
    count++;
    return true;
}

// Remove at index, shifting elements left. O(n) time, O(1) aux space.
bool ArrayList::removeAt(int index) {
    if (index < 0 || index >= count) {
        cout << "Invalid index: " << index << "\n";
        return false;
    }
    for (int i = index; i < count - 1; i++) {
        data[i] = data[i + 1];     // shift elements left
    }
    count--;
    return true;
}

int ArrayList::size() const {
    return count;
}

int ArrayList::getCapacity() const {
    return capacity;
}

bool ArrayList::isEmpty() const {
    return count == 0;
}
