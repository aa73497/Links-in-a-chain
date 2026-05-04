#include <string>
#include "link.hpp"
using namespace std;
#ifndef HELLO_HPP
#define HELLO_HPP

class Node {
    private:
    Link* data;
    Node* child;
static Node* head;
    public:

    Node(Link* link);
    Node(Link* link, Link* parent);
    Node* next();
    Link* get_link();
};
#endif