#include <iostream>
#include "ArrayList.h"
#include "SinglyLinkedList.h"
#include "queuelist.h"
#include "stacklist.h"
using namespace std;

//
// INPUT FUNCTION
//

int getInput() {
    int value;
    cin >> value;
    return value;
}

//
// ARRAY LIST MENU
//

void arrayListMenu(ArrayList& arr) {

    int choice;
    int index, value;

    cout << "\n========== ARRAY LIST MENU ==========\n";
    cout << "1. Display Array\n";
    cout << "2. Insert at Index\n";
    cout << "3. Remove at Index\n";
    cout << "4. Search for Value\n";
    cout << "5. Display Size and Capacity\n";
    cout << "6. Check if Empty\n";
    cout << "0. Back to Main Menu\n";
    cout << "=====================================\n";

    do {
        cout << "\nEnter choice: ";
        choice = getInput();

        switch (choice) {

        case 1:
            cout << "\n--- ARRAY LIST ---\n";
            arr.display();
            break;

        case 2:
            cout << "Enter index: ";
            index = getInput();

            cout << "Enter value: ";
            value = getInput();

            cout << "\n--- BEFORE INSERTION ---\n";
            arr.display();

            if (arr.insertAt(index, value)) {
                cout << "\n--- AFTER INSERTION ---\n";
                arr.display();
            }
            break;

        case 3:
            cout << "Enter index to remove: ";
            index = getInput();

            cout << "\n--- BEFORE REMOVAL ---\n";
            arr.display();

            if (arr.removeAt(index)) {
                cout << "\n--- AFTER REMOVAL ---\n";
                arr.display();
            }
            break;

        case 4:
            cout << "Enter value to search: ";
            value = getInput();

            cout << "\n--- BEFORE SEARCH ---\n";
            arr.display();

            index = arr.search(value);

            if (index != -1) {
                cout << "Value found at index: " << index << endl;
            }
            else {
                cout << "Value not found.\n";
            }

            cout << "\n--- AFTER SEARCH ---\n";
            arr.display();
            break;

        case 5:
            cout << "\nSize: " << arr.size() << endl;
            cout << "Capacity: " << arr.getCapacity() << endl;
            break;

        case 6:
            if (arr.isEmpty()) {
                cout << "Array is EMPTY.\n";
            }
            else {
                cout << "Array is NOT empty.\n";
            }
            break;

        case 0:
            cout << "Returning to Main Menu...\n";
            break;

        default:
            cout << "Invalid choice. Try again.\n";
        }

    } while (choice != 0);
}


//
// SINGLY LINKED LIST MENU
//

void singlyLinkedListMenu(SinglyLinkedList& list) {

    int choice;
    int value, newValue;

    cout << "\n======= SINGLY LINKED LIST MENU =======\n";
    cout << "1. Display List\n";
    cout << "2. Insert at Front\n";
    cout << "3. Insert at End\n";
    cout << "4. Insert After a Value\n";
    cout << "5. Delete Front\n";
    cout << "6. Delete a Value\n";
    cout << "7. Search for Value\n";
    cout << "8. Clear List\n";
    cout << "9. Display Size\n";
    cout << "10. Check if Empty\n";
    cout << "0. Back to Main Menu\n";
    cout << "=======================================\n";

    do {
        cout << "\nEnter choice: ";
        choice = getInput();

        switch (choice) {

        case 1:
            cout << "\n--- LINKED LIST ---\n";
            list.display();
            break;

        case 2:
            cout << "Enter value: ";
            value = getInput();

            cout << "\n--- BEFORE INSERTION ---\n";
            list.display();

            list.insertFront(value);

            cout << "\n--- AFTER INSERTION ---\n";
            list.display();
            break;

        case 3:
            cout << "Enter value: ";
            value = getInput();

            cout << "\n--- BEFORE INSERTION ---\n";
            list.display();

            list.insertEnd(value);

            cout << "\n--- AFTER INSERTION ---\n";
            list.display();
            break;

        case 4:
            cout << "Insert after which value? ";
            value = getInput();

            cout << "Enter new value: ";
            newValue = getInput();

            cout << "\n--- BEFORE INSERTION ---\n";
            list.display();

            if (list.insertAfter(value, newValue)) {
                cout << "\n--- AFTER INSERTION ---\n";
                list.display();
            }
            break;

        case 5:
            cout << "\n--- BEFORE DELETION ---\n";
            list.display();

            if (list.deleteFront()) {
                cout << "\n--- AFTER DELETION ---\n";
                list.display();
            }
            break;

        case 6:
            cout << "Enter value to delete: ";
            value = getInput();

            cout << "\n--- BEFORE DELETION ---\n";
            list.display();

            if (list.deleteValue(value)) {
                cout << "\n--- AFTER DELETION ---\n";
                list.display();
            }
            break;

        case 7: {
            cout << "Enter value to search: ";
            value = getInput();

            cout << "\n--- BEFORE SEARCH ---\n";
            list.display();

            Node* result = list.search(value);

            if (result != nullptr) {
                cout << "Value found: " << result->value << endl;
                cout << "Node address: " << result << endl;
                cout << "Next pointer: " << result->next << endl;
            }
            else {
                cout << "Value not found.\n";
            }

            cout << "\n--- AFTER SEARCH ---\n";
            list.display();
            break;
        }

        case 8:
            cout << "\n--- BEFORE CLEAR ---\n";
            list.display();

            list.clear();

            cout << "\n--- AFTER CLEAR ---\n";
            list.display();
            break;

        case 9:
            cout << "List size: " << list.size() << endl;
            break;

        case 10:
            if (list.isEmpty()) {
                cout << "Linked List is EMPTY (head = nullptr).\n";
            }
            else {
                cout << "Linked List is NOT empty.\n";
            }
            break;

        case 0:
            cout << "Returning to Main Menu...\n";
            break;

        default:
            cout << "Invalid choice. Try again.\n";
        }

    } while (choice != 0);
}

//
// STACK MENU
//

void stackMenu(StackList& stack) {

    int choice;
    int value;

    cout << "\n========== STACK MENU ==========\n";
    cout << "1. Display Stack\n";
    cout << "2. Push\n";
    cout << "3. Pop\n";
    cout << "4. View Top\n";
    cout << "5. Display Size\n";
    cout << "6. Check if Empty\n";
    cout << "0. Back to Main Menu\n";
    cout << "================================\n";

    do {
        cout << "\nEnter choice: ";
        choice = getInput();

        switch (choice) {

        case 1:
            cout << "\n--- STACK ---\n";
            stack.display();
            break;

        case 2:
            cout << "Enter value to push: ";
            value = getInput();

            cout << "\n--- BEFORE PUSH ---\n";
            stack.display();

            stack.push(value);

            cout << "\n--- AFTER PUSH ---\n";
            stack.display();
            break;

        case 3:
            cout << "\n--- BEFORE POP ---\n";
            stack.display();

            stack.pop();

            cout << "\n--- AFTER POP ---\n";
            stack.display();
            break;

        case 4:
            if (!stack.empty()) {
                cout << "Top element: " << stack.top() << endl;
            }
            else {
                cout << "Stack is empty.\n";
            }
            break;

        case 5:
            cout << "Stack size: " << stack.size() << endl;
            break;

        case 6:
            if (stack.empty()) {
                cout << "Stack is EMPTY.\n";
            }
            else {
                cout << "Stack is NOT empty.\n";
            }
            break;

        case 0:
            cout << "Returning to Main Menu...\n";
            break;

        default:
            cout << "Invalid choice. Try again.\n";
        }

    } while (choice != 0);
}

//
// QUEUE MENU
//

void queueMenu(QueueList& queue) {

    int choice;
    int value;

    cout << "\n========== QUEUE MENU ==========\n";
    cout << "1. Display Queue\n";
    cout << "2. Enqueue\n";
    cout << "3. Dequeue\n";
    cout << "4. View Front\n";
    cout << "5. View Rear\n";
    cout << "6. Display Size\n";
    cout << "7. Check if Empty\n";
    cout << "8. Check if Full\n";
    cout << "0. Back to Main Menu\n";
    cout << "================================\n";

    do {
        cout << "\nEnter choice: ";
        choice = getInput();

        switch (choice) {

        case 1:
            cout << "\n--- QUEUE ---\n";
            queue.display();
            break;

        case 2:
            cout << "Enter value to enqueue: ";
            value = getInput();

            cout << "\n--- BEFORE ENQUEUE ---\n";
            queue.display();

            if (!queue.full()) {
                queue.enqueue(value);

                cout << "\n--- AFTER ENQUEUE ---\n";
                queue.display();
            }
            else {
                cout << "Queue is full. Cannot enqueue.\n";
            }
            break;

        case 3:
            cout << "\n--- BEFORE DEQUEUE ---\n";
            queue.display();

            if (!queue.empty()) {
                queue.dequeue();

                cout << "\n--- AFTER DEQUEUE ---\n";
                queue.display();
            }
            else {
                cout << "Queue is empty. Cannot dequeue.\n";
            }
            break;

        case 4:
            if (!queue.empty()) {
                cout << "Front element: " << queue.front() << endl;
            }
            else {
                cout << "Queue is empty.\n";
            }
            break;

        case 5:
            if (!queue.empty()) {
                cout << "Rear element: " << queue.back() << endl;
            }
            else {
                cout << "Queue is empty.\n";
            }
            break;

        case 6:
            cout << "Queue size: " << queue.size() << endl;
            break;

        case 7:
            if (queue.empty()) {
                cout << "Queue is EMPTY.\n";
            }
            else {
                cout << "Queue is NOT empty.\n";
            }
            break;

        case 8:
            if (queue.full()) {
                cout << "Queue is FULL.\n";
            }
            else {
                cout << "Queue is NOT full.\n";
            }
            break;

        case 0:
            cout << "Returning to Main Menu...\n";
            break;

        default:
            cout << "Invalid choice. Try again.\n";
        }

    } while (choice != 0);
}


//
// MAIN MENU
//

int main() {

    ArrayList arr;
    SinglyLinkedList list;
    StackList myStack;
    QueueList myQueue;
    int choice;

    do {
        cout << "Enter a number for each operation     \n";
        cout << "1. Array List\n";
        cout << "2. Singly Linked List\n";
        cout << "3. Stack\n";
        cout << "4. Queue\n";
        cout << "0. Exit Program\n";
        

        cout << "Select a data structure: ";
        choice = getInput();

        switch (choice) {

        case 1:
            arrayListMenu(arr);
            break;

        case 2:
            singlyLinkedListMenu(list);
            break;
        case 3:
            stackMenu(myStack);
            break;
                
        case 4:
            queueMenu(myQueue);
            break;
                
        case 0:
            cout << "\nExiting Data Structures Project.\n";
            break;

        default:
            cout << "Invalid selection. Try again.\n";
        }

    } while (choice != 0);

    return 0;
}
