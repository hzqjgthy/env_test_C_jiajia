#include "student_manager.h"

#include <iostream>

void StudentManager::addStudent(const Student& student) {
    students_.push_back(student);
}

void StudentManager::printAllStudents() const {
    std::cout << "Student list:" << std::endl;
    for (const Student& student : students_) {
        std::cout << "  - " << student.toString() << std::endl;
    }
}

double StudentManager::averageScore() const {
    if (students_.empty()) {
        return 0.0;
    }

    double total = 0.0;
    for (const Student& student : students_) {
        total += student.getScore();
    }

    return total / static_cast<double>(students_.size());
}

const Student* StudentManager::findTopStudent() const {
    if (students_.empty()) {
        return nullptr;
    }

    const Student* topStudent = &students_.front();
    for (const Student& student : students_) {
        if (student.getScore() > topStudent->getScore()) {
            topStudent = &student;
        }
    }

    return topStudent;
}

std::vector<Student> StudentManager::findStudentsAbove(double minScore) const {
    std::vector<Student> result;

    for (const Student& student : students_) {
        if (student.getScore() >= minScore) {
            result.push_back(student);
        }
    }

    return result;
}

bool StudentManager::isEmpty() const {
    return students_.empty();
}
