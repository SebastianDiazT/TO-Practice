#ifndef STUDENT_H
#define STUDENT_H

#include <string>

class Student {
private:
    std::string name;
    int age;
    float grade;
public:
    Student(const std::string& name, int age, float grade);
    std::string getName() const;
    int getAge() const;
    float getGrade() const;
    void showInfo() const;
};

#endif