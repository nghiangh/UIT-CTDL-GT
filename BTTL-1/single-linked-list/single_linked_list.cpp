#include <iostream>
#include "single_linked_list.hpp"

// definition

void SingleLinkedList::insertNode(long newValue, long value = NULL)  {

    if (head == nullptr) {
        head = new Node(newValue, nullptr);
        return;
    }

    Node* currentNode = this->head;
    while (currentNode->next != nullptr) {
        if (currentNode->value == value) {
            Node* newNode = new Node(newValue);
            // adjust the links
            newNode->next = currentNode->next;
            currentNode->next = newNode;
            return;
        }
        currentNode = currentNode->next;
    }

    // append the node
    Node* newNode = new Node(newValue);
    currentNode->next = newNode;
}

void SingleLinkedList::deleteNode(long value) {
    Node* prevNode = this->head;

    while (prevNode->next != nullptr) {
        Node* currentNode = prevNode->next;
        if (currentNode->value == value) {
            prevNode->next = currentNode->next;
            delete currentNode;
            return;
        }
        prevNode = prevNode->next;
    }
}

void SingleLinkedList::printList() {
    Node* tmpNode = this->head;
    while (tmpNode != nullptr) {
        std::cout << tmpNode->value << " ";
        tmpNode = tmpNode->next;
    }
    std::cout << std::endl;
}
