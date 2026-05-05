#ifndef STUDENT_MANAGER_H
#define STUDENT_MANAGER_H

#include <string>
#include <vector>

#include "student.h"

class StudentManager {
public:
    void addStudent(const Student& student);
    void printAllStudents() const;
    double averageScore() const;
    const Student* findTopStudent() const;
    std::vector<Student> findStudentsAbove(double minScore) const;
    bool isEmpty() const;

private:
    std::vector<Student> students_;
};

#endif
