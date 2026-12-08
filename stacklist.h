#ifndef STACKLIST_H
#define STACKLIST_H

#include <vector>

class StackList {
private:
    std::vector<int> data;
    int count;

public:
    StackList();
    ~StackList();

    void display() const;

    void push(int value);
    void pop();

    int top() const;

    bool empty() const;
    int size() const;
};

#endif
