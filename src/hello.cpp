#include <string>
#include "hello.hpp"

Node* Node::head= nullptr;

Node::Node(Link* link) {
    data = link;
    child = nullptr;
    if (head == nullptr) {
        head = this;
    }
}

Node::Node(Link* link, Link* parent) {
    data = link;
    child = nullptr;

Node* current = head;
    while (current != nullptr) {
        if (current -> data == parent) {
            current->child = this;
            return;
        }
        current = current->child;
    }
}

Node* Node::next() {
    return child;
}
Link* Node::get_link() {
    return data;
}


