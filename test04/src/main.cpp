#include <iostream>
#include <vector>

#include "student.h"
#include "student_manager.h"

int main() {
    StudentManager manager;

    manager.addStudent(Student("Alice", 20, 91.5));
    manager.addStudent(Student("Bob", 21, 84.0));
    manager.addStudent(Student("Cindy", 19, 96.0));
    manager.addStudent(Student("David", 22, 88.5));

    if (manager.isEmpty()) {
        std::cout << "No student data found." << std::endl;
        return 0;
    }

    manager.printAllStudents();

    std::cout << std::endl;
    std::cout << "Average score: " << manager.averageScore() << std::endl;

    const Student* topStudent = manager.findTopStudent();
    if (topStudent != nullptr) {
        std::cout << "Top student: " << topStudent->toString() << std::endl;
    }

    std::cout << std::endl;
    std::cout << "Students with score >= 90:" << std::endl;
    const std::vector<Student> goodStudents = manager.findStudentsAbove(90.0);
    for (const Student& student : goodStudents) {
        std::cout << "  - " << student.toString() << std::endl;
    }

    return 0;
}
