
#ifndef NODE_H
#define NODE_H

class Student; // forward declaration

class Node {
 private: // private variables
    Student* student;
    Node* next;

 public: // the public functions, these will be used in node.cpp
    Node(Student*); 
    ~Node();

    Node* getNext();
    Student* getStudent();
    void setNext(Node*);
};

#endif
