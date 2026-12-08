#include "queuelist.h"
#include <iostream>

using namespace std;

// Constructor
QueueList::QueueList(int initialCapacity) {
    capacity = (initialCapacity > 0) ? initialCapacity : 10;
    data.resize(capacity);

    count = 0;
    frontIndex = 0;
    rearIndex = 0;
}

// Destructor
QueueList::~QueueList() {}

// Display queue
void QueueList::display() const {

    if (empty()) {
        cout << "Queue: front -> nullptr <- rear (empty)\n";
        return;
    }

    cout << "Queue:\n";
    cout << "front -> ";

    for (int i = 0; i < count; i++) {
        int index = (frontIndex + i) % capacity;
        cout << "[" << data[index] << "] ";

    }

    cout << "<- rear\n";
    cout << "size: " << count << " / capacity: " << capacity << "\n";
}

// Insert at rear
void QueueList::enqueue(int value) {

    if (full()) {
        cout << "Queue is full. Cannot enqueue.\n";
        return;
    }

    data[rearIndex] = value;
    rearIndex = (rearIndex + 1) % capacity;
    count++;
}

// Remove from front
void QueueList::dequeue() {

    if (empty()) {
        cout << "Queue is empty. Cannot dequeue.\n";
        return;
    }

    frontIndex = (frontIndex + 1) % capacity;
    count--;
}

// Get front element
int QueueList::front() const {

    if (empty()) {
        cout << "Queue is empty.\n";
        return -1;
    }

    return data[frontIndex];
}

// Get rear element
int QueueList::back() const {

    if (empty()) {
        cout << "Queue is empty.\n";
        return -1;
    }

    int lastIndex = (rearIndex - 1 + capacity) % capacity;
    return data[lastIndex];
}

// Check if empty
bool QueueList::empty() const {
    return count == 0;
}

// Check if full
bool QueueList::full() const {
    return count == capacity;
}

// Get size
int QueueList::size() const {
    return count;
}
