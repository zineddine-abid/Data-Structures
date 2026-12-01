#ifndef SINGLYLINKEDLIST_H
#define SINGLYLINKEDLIST_H

// Group-defined node, as required by the project spec.
struct Node {
    int value;
    Node* next;
    Node(int val) : value(val), next(nullptr) {}
};

class SinglyLinkedList {
private:
    Node* head;
    int count;

public:
    SinglyLinkedList();
    ~SinglyLinkedList();

    void display() const;              // head -> [v|next] -> ... -> nullptr
    Node* search(int value) const;     // returns pointer to node, or nullptr

    void insertFront(int value);
    void insertEnd(int value);
    bool insertAfter(int afterValue, int newValue);

    bool deleteFront();
    bool deleteValue(int value);       // deletes first node matching value
    void clear();                      // frees all nodes

    int size() const;
    bool isEmpty() const;
};

#endif
