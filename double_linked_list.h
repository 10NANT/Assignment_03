#ifndef DOUBLE_LINKED_LIST_H
#define DOUBLE_LINKED_LIST_H

#include <iostream>
#include <vector>

// Doubly Linked List Node
struct Node {
    int data;
    Node* next;
    Node* prev;

    Node(int val, Node* nxt = nullptr, Node* prv = nullptr)
        : data(val), next(nxt), prev(prv) {
    }
};

// Doubly Linked List Class
class DoubleLinkedList {
private:
    Node* head;
    Node* tail;
    size_t size;

public:
    DoubleLinkedList();
    ~DoubleLinkedList();

    void insertAtBeginning(int value);
    void insertAtEnd(int value);
    void deleteValue(int value);
    bool search(int value) const;
    void print() const;
    void printBackward() const;
    size_t getSize() const;
    bool isEmpty() const;
    void reverse();
    std::vector<int> toVector() const;
};

#endif // DOUBLE_LINKED_LIST_H
