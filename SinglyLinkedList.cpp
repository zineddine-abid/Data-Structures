#include "SinglyLinkedList.h"
#include <iostream>
using namespace std;

SinglyLinkedList::SinglyLinkedList() : head(nullptr), count(0) {}

SinglyLinkedList::~SinglyLinkedList() {
    clear();    // make sure every node is freed on destruction
}


void SinglyLinkedList::display() const {

    if (head == nullptr) {
        cout << "List: head -> nullptr (empty)\n";
        return;
    }

    cout << "List: head -> ";

    Node* cur = head;

    while (cur != nullptr) {
        cout << "[" << cur->value << " | next] -> ";
        cur = cur->next;
    }

    cout << "nullptr\n";
    cout << "size: " << count << "\n";
}


// Linear search. O(n) time, O(1) auxiliary space.
Node* SinglyLinkedList::search(int value) const {
    Node* cur = head;
    while (cur != nullptr) {
        if (cur->value == value) return cur;
        cur = cur->next;
    }
    return nullptr;
}

// Insert at front. O(1) time, O(1) auxiliary space.
void SinglyLinkedList::insertFront(int value) {
    Node* newNode = new Node(value);
    newNode->next = head;
    head = newNode;
    count++;
}

// Insert at end. O(n) time (must walk to last node), O(1) auxiliary space.
void SinglyLinkedList::insertEnd(int value) {
    Node* newNode = new Node(value);
    if (head == nullptr) {
        head = newNode;
        count++;
        return;
    }
    Node* cur = head;
    while (cur->next != nullptr) {
        cur = cur->next;
    }
    cur->next = newNode;
    count++;
}

// Insert after a given value's node. O(n) time to find it, O(1) to link.
bool SinglyLinkedList::insertAfter(int afterValue, int newValue) {
    Node* target = search(afterValue);
    if (target == nullptr) {
        cout << "Value " << afterValue << " not found. Insert failed.\n";
        return false;
    }
    Node* newNode = new Node(newValue);
    newNode->next = target->next;
    target->next = newNode;
    count++;
    return true;
}

// Delete the front (head) node. O(1) time, O(1) auxiliary space.
bool SinglyLinkedList::deleteFront() {
    if (head == nullptr) {
        cout << "List is empty. Nothing to delete.\n";
        return false;
    }
    Node* temp = head;
    head = head->next;
    delete temp;        // release the removed node
    count--;
    return true;
}

// Delete the first node matching value. O(n) time, O(1) auxiliary space.
bool SinglyLinkedList::deleteValue(int value) {
    if (head == nullptr) {
        cout << "List is empty. Nothing to delete.\n";
        return false;
    }
    if (head->value == value) {
        return deleteFront();
    }

    Node* prev = head;
    Node* cur = head->next;
    while (cur != nullptr) {
        if (cur->value == value) {
            prev->next = cur->next;
            delete cur;      // release the removed node
            count--;
            return true;
        }
        prev = cur;
        cur = cur->next;
    }

    cout << "Value " << value << " not found. Delete failed.\n";
    return false;
}

// Frees every node. O(n) time, O(1) auxiliary space.
void SinglyLinkedList::clear() {
    Node* cur = head;
    while (cur != nullptr) {
        Node* next = cur->next;
        delete cur;
        cur = next;
    }
    head = nullptr;
    count = 0;
}

int SinglyLinkedList::size() const {
    return count;
}

bool SinglyLinkedList::isEmpty() const {
    return head == nullptr;
}
