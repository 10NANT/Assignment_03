# Assignment_03 for 25FAL-CIS-17C-28094

## Overview
This project implements a **Doubly Linked List** class in C++. It extends the functionality of a singly linked list by adding backward traversal through a second pointer. This allows nodes to be accessed in both directions and simplifies operations such as reverse traversal and deletion.

---

### Problem 2: Double Linked List
- Create a double linked list
- Explain how you implemented it and the difference compared to the single linked list
- Think of a problem where you can apply this logic to
- Use a DoubleLinkedList class.

---

### Method Summary

| Method | Description |
|--------|--------------|
| `insertAtBeginning(int value)` | Inserts a node at the start of the list. |
| `insertAtEnd(int value)` | Appends a node at the end of the list. |
| `deleteValue(int value)` | Removes the first node with a matching value. |
| `search(int value)` | Returns true if the value exists in the list. |
| `print()` | Displays the list from head to tail. |
| `printBackward()` | Displays the list from tail to head. |
| `reverse()` | Reverses the order of all nodes in place. |
| `getSize()` | Returns the total number of nodes. |
| `isEmpty()` | Checks if the list contains no nodes. |
| `toVector()` | Converts the list data into a `std::vector<int>` for easy verification. |

---

## Testing (main.cpp)

The `main.cpp` file verifies all functionalities of the Doubly Linked List class:

- Creating an empty list and inserting nodes  
- Printing the list forward and backward  
- Deleting specific nodes  
- Reversing the list order  
- Checking size and empty states  

## Video
