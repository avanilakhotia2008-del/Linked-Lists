
#include <iostream>
#include "node.h"
#include "student.h"

using namespace std;

int main() {

    // create two student objects
    Student* s1 = new Student("Avani", 101);
    Student* s2 = new Student("Alex", 102);

    // create two node objects
    Node* n1 = new Node(s1);
    Node* n2 = new Node(s2);

    // test getStudent()
    cout << "Student: " << n1->getStudent()->getName() << endl;

    // test setNext()
    n1->setNext(n2);

    // test getNext()
    if (n1->getNext() == n2) {
        cout << "getNext() works!" << endl;
    }

    // test constructor
    cout << "Node created successfully!" << endl;

    // test destructor
    delete n1;
    delete n2;

    // delete student objects separately
    delete s1;
    delete s2;

    return 0;
}
