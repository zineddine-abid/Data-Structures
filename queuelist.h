
#ifndef QUEUELIST_H
#define QUEUELIST_H

#include <vector>

class QueueList {
private:
    std::vector<int> data;
    int count;
    int frontIndex;
    int rearIndex;
    int capacity;

public:
    QueueList(int initialCapacity = 10);
    ~QueueList();

    void display() const;

    void enqueue(int value);
    void dequeue();

    int front() const;
    int back() const;

    bool empty() const;
    bool full() const;
    int size() const;
};

#endif
