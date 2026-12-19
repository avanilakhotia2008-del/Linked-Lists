#include "node.h"
#include "student.h"
#include <iostream>

using namespace std;

Node::Node(Student* s) {
    student = s;
    next = nullptr;
}

Node::~Node() {
    cout << "Node destroyed!" << endl;
}
Node* Node::getNext() {
    return next;
}

Student* Node::getStudent() {
    return student;
}

void Node::setNext(Node* n) {
    next = n;
}
