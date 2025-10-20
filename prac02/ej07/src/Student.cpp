#include "Student.h"
#include <iostream>

Student::Student(const std::string& name, int age, float grade)
    : name(name), age(age), grade(grade) {}

std::string Student::getName() const {
    return name;
}

int Student::getAge() const {
    return age;
}

float Student::getGrade() const {
    return grade;
}

void Student::showInfo() const {
    std::cout << "Name: " << name << "\n";
    std::cout << "Age: " << age << "\n";
    std::cout << "Grade: " << grade << "\n";
}