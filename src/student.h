#ifndef STUDENT_H
#define STUDENT_H

#include <string>

class Student
{
public:
    std::string name;
    int age;
    double score;

    Student();
    Student(std::string name, int age, double score);
};

#endif