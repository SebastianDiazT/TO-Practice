#ifndef STUDENT_NOT_FOUND_EXCEPTION_H
#define STUDENT_NOT_FOUND_EXCEPTION_H

#include <stdexcept>
#include <string>

class StudentNotFoundException : public std::runtime_error
{
public:
    explicit StudentNotFoundException(const std::string &message)
        : std::runtime_error(message) {}
};

#endif