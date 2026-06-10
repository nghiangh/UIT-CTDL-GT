#ifndef SINGLE_LINKED_LIST_HPP
#define SINGLE_LINKED_LIST_HPP

// declaration

#include <iostream>
#include "node.hpp"

class  SingleLinkedList {
    public:
        Node* head = nullptr;

        void insertNode(long newValue, long value = NULL);

        void deleteNode(long value);

        void printList();

};

#endif
