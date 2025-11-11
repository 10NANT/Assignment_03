#include "double_linked_list.h"

int main() {
    std::cout << "Doubly Linked List:" << std::endl;

    DoubleLinkedList list;

    list.insertAtEnd(10);
    list.insertAtEnd(20);
    list.insertAtEnd(30);

    std::cout << "Forward: ";
    list.print();

    std::cout << "Backward: ";
    list.printBackward();

    std::cout << "After inserting at beginning:" << std::endl;
    list.insertAtBeginning(5);
    list.print();

    std::cout << "Deleting value 20:" << std::endl;
    list.deleteValue(20);
    list.print();

    std::cout << "Reversing list:" << std::endl;
    list.reverse();
    list.print();

    std::cout << "List size: " << list.getSize() << std::endl;
    std::cout << "Is empty? " << (list.isEmpty() ? "Yes" : "No") << std::endl;

    return 0;
}
