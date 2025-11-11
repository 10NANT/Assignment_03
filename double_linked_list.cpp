#include "double_linked_list.h"

// Constructor
DoubleLinkedList::DoubleLinkedList() : head(nullptr), tail(nullptr), size(0) {}

// Destructor — free all nodes
DoubleLinkedList::~DoubleLinkedList() {
    Node* current = head;
    while (current != nullptr) {
        Node* nextNode = current->next;
        delete current;
        current = nextNode;
    }
    head = tail = nullptr;
    size = 0;
}

// Insert node at beginning
void DoubleLinkedList::insertAtBeginning(int value) {
    Node* newNode = new Node(value, head, nullptr);
    if (!head) {
        head = tail = newNode;
    }
    else {
        head->prev = newNode;
        head = newNode;
    }
    ++size;
}

// Insert node at end
void DoubleLinkedList::insertAtEnd(int value) {
    Node* newNode = new Node(value, nullptr, tail);
    if (!tail) {
        head = tail = newNode;
    }
    else {
        tail->next = newNode;
        tail = newNode;
    }
    ++size;
}

// Delete node by value
void DoubleLinkedList::deleteValue(int value) {
    if (!head) return;

    Node* current = head;
    while (current && current->data != value) {
        current = current->next;
    }
    if (!current) return; // value not found

    if (current == head) head = head->next;
    if (current == tail) tail = tail->prev;
    if (current->prev) current->prev->next = current->next;
    if (current->next) current->next->prev = current->prev;

    delete current;
    --size;
}

// Search for a value in the list
bool DoubleLinkedList::search(int value) const {
    Node* current = head;
    while (current) {
        if (current->data == value) return true;
        current = current->next;
    }
    return false;
}

// Print list forward
void DoubleLinkedList::print() const {
    Node* current = head;
    while (current) {
        std::cout << current->data;
        if (current->next) std::cout << " -> ";
        current = current->next;
    }
    std::cout << std::endl;
}

// Print list backward
void DoubleLinkedList::printBackward() const {
    Node* current = tail;
    while (current) {
        std::cout << current->data;
        if (current->prev) std::cout << " -> ";
        current = current->prev;
    }
    std::cout << std::endl;
}

// Return list size
size_t DoubleLinkedList::getSize() const {
    return size;
}

// Check if list is empty
bool DoubleLinkedList::isEmpty() const {
    return head == nullptr;
}

// Reverse the list in place
void DoubleLinkedList::reverse() {
    Node* current = head;
    Node* temp = nullptr;

    // Swap next and prev for every node
    while (current) {
        temp = current->prev;
        current->prev = current->next;
        current->next = temp;
        current = current->prev;
    }

    // After loop, temp points to previous of the new head
    if (temp) {
        head = temp->prev;
    }

    // Swap head and tail
    std::swap(head, tail);
}

// Convert list to vector (for testing / verification)
std::vector<int> DoubleLinkedList::toVector() const {
    std::vector<int> vec;
    Node* current = head;
    while (current) {
        vec.push_back(current->data);
        current = current->next;
    }
    return vec;
}
