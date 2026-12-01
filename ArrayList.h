#ifndef ARRAYLIST_H
#define ARRAYLIST_H

// Simple dynamic array ("vector") built from scratch so we can show
// index, value, shifting, size, and capacity explicitly.
class ArrayList {
private:
    int* data;
    int capacity;
    int count;          // current number of elements (size)

    void resize(int newCapacity);

public:
    ArrayList(int initialCapacity = 4);
    ~ArrayList();

    void display() const;                 // prints "index / value" rows
    int search(int value) const;           // returns index or -1
    bool insertAt(int index, int value);   // insert, shifting right
    bool removeAt(int index);              // remove, shifting left

    int size() const;
    int getCapacity() const;
    bool isEmpty() const;
};

#endif
