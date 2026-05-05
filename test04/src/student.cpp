#include "student.h"

#include <sstream>

Student::Student(const std::string& name, int age, double score)
    : name_(name), age_(age), score_(score) {}

const std::string& Student::getName() const {
    return name_;
}

int Student::getAge() const {
    return age_;
}

double Student::getScore() const {
    return score_;
}

std::string Student::toString() const {
    std::ostringstream output;
    output << "Name: " << name_
           << ", Age: " << age_
           << ", Score: " << score_;
    return output.str();
}
