#ifndef STUDENT_H
#define STUDENT_H

#include <string>

class Student {
public:
    Student(const std::string& name, int age, double score);

    const std::string& getName() const;
    int getAge() const;
    double getScore() const;
    std::string toString() const;

private:
    std::string name_;
    int age_;
    double score_;
};

#endif
