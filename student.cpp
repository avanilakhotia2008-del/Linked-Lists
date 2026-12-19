
#include "student.h"

Student::Student(string n, int i) {
    name = n;
    id = i;
}

string Student::getName() {
    return name;
}

int Student::getID() {
    return id;
}
