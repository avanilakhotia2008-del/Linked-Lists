
#ifndef NODE_H
#define NODE_H

class Student; // forward declaration

class Node {
 private: // private variables
  Student* student; // pointer to student object 
  Node* next; // pointer to the next noce 

 public: // the public functions, these will be used in node.cpp
  Node(Student*);  // initializes the node with a student pointer 
  ~Node(); // destructor: cleans up the node 

  Node* getNext(); // returns the pointer to the next node 
  Student* getStudent(); // returns the pointer to the student 
  void setNext(Node*); // set the pointer to the next node 
};

#endif
