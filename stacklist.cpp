#include "stacklist.h"
#include <iostream>
using namespace std;

// Constructor
StackList::StackList() {
    count = 0;
}

// Destructor
StackList::~StackList() {}

// Display stack
void StackList::display() const {

    if (empty()) {
        cout << "Stack: top -> nullptr (empty)\n";
        return;
    }

    cout << "Stack:\n";
    cout << "top -> ";

    for (int i = count - 1; i >= 0; i--) {
        cout << "[" << data[i] << "] ";
    }

    cout << "\nsize: " << count << "\n";
}

// Push element onto stack
void StackList::push(int value) {

    data.push_back(value);
    count++;
}

// Remove top element
void StackList::pop() {

    if (empty()) {
        cout << "Stack is empty. Cannot pop.\n";
        return;
    }

    data.pop_back();
    count--;
}

// Get top element
int StackList::top() const {

    if (empty()) {
        cout << "Stack is empty.\n";
        return -1;
    }

    return data.back();
}

// Check if empty
bool StackList::empty() const {
    return count == 0;
}

// Get size
int StackList::size() const {
    return count;
}
