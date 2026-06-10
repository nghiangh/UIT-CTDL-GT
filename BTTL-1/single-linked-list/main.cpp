#include <iostream>
#include "single_linked_list.hpp"
#include "node.hpp"

int main() {

    SingleLinkedList singleLinkedList;
    singleLinkedList.insertNode(10);
    singleLinkedList.insertNode(15);
    singleLinkedList.insertNode(37);
    singleLinkedList.insertNode(7);

    singleLinkedList.insertNode(29, 15);

    singleLinkedList.printList();

    singleLinkedList.deleteNode(15);
    singleLinkedList.deleteNode(37);
    
    singleLinkedList.printList();

    return 0;
}

