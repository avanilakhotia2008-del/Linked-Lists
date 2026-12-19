
#ifndef STUDENT_H
#define STUDENT_H

#include <string>
using namespace std;

class Student {
private:
  string name; // stores the student's name 
  int id; // stores the student's ID number 

public:
  Student(string, int); // constructor: initializes the student with a name and IB 
  string getName(); // returns the student's name 
  int getID(); // returns the student's ID number 
};

#endif
