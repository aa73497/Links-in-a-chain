#include <iostream>
#include "src/hello.hpp"
#include "src/link.hpp"
using namespace std;
int main() {
    Link gold = Link("Gold");
    Node node_one =  Node(&gold);

    Link silver = Link("Silver");
    Node node_two =  Node(&silver, &gold);

    Link bronze = Link("Bronze");
    Node node_three =  Node(&bronze, &silver);

    Node* retrieved_node_two = node_one.next();
    Node* retrieved_node_three = node_two.next();
    cout << retrieved_node_two->get_link()->get_material()<< endl;
    cout << retrieved_node_three->get_link()->get_material()<< endl;
}
