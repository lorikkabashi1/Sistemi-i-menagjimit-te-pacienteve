#ifndef STUDENT_H
#define STUDENT_H

#include <string>
using namespace std;

class Student {
private:
    int id;
    string name;

public:
    Student(int i, string n);
    int getId();
    string getName();
};

#endif
