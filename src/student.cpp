#include "student.h"

Student::Student() : name(""), age(0), score(0.0) {}

Student::Student(std::string name, int age, double score) : name(name), age(age), score(score) {}