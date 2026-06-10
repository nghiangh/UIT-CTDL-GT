#ifndef NODE_HPP
#define NODE_HPP

class Node {
    public: 
        long value;
        Node* next = nullptr;
        Node(long value, Node* node = nullptr);
};

#endif
