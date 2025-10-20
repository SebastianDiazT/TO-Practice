#include <iostream>
#include <fstream>
#include <vector>
#include <string>
#include <limits>
#include "Student.h"
#include "StudentNotFoundException.h"

void loadStudents(const std::string &filename, std::vector<Student> &students)
{
    std::ifstream file(filename);
    if (!file.is_open())
    {
        throw std::ios_base::failure("No se pudo abrir el archivo de alumnos.");
    }

    std::string name;
    int age;
    float grade;

    while (file >> name >> age >> grade)
    {
        students.emplace_back(name, age, grade);
    }
}

Student findStudent(const std::vector<Student> &students, const std::string &name)
{
    for (const auto &student : students)
    {
        if (student.getName() == name)
        {
            return student;
        }
    }
    throw StudentNotFoundException("Alumno no encontrado en el sistema.");
}

int main()
{
    std::vector<Student> students;

    try
    {
        loadStudents("data/students.txt", students);
        std::cout << "Archivo cargado correctamente.\n";
    }
    catch (const std::exception &e)
    {
        std::cerr << "Error al leer archivo: " << e.what() << std::endl;
        return 1;
    }

    std::cout << "\n=== SISTEMA DE REGISTRO DE ALUMNOS ===\n";

    try
    {
        std::string name;
        std::cout << "Ingrese el nombre del alumno a buscar: ";
        std::cin >> name;

        if (!std::cin)
        {
            throw std::invalid_argument("Entrada inválida. Debe ingresar texto.");
        }

        Student s = findStudent(students, name);
        std::cout << "\nAlumno encontrado:\n";
        s.showInfo();
    }
    catch (const StudentNotFoundException &e)
    {
        std::cerr << "Excepción: " << e.what() << std::endl;
    }
    catch (const std::invalid_argument &e)
    {
        std::cerr << "Error de entrada: " << e.what() << std::endl;
    }
    catch (const std::exception &e)
    {
        std::cerr << "Error inesperado: " << e.what() << std::endl;
    }

    std::cout << "\nPrograma finalizado correctamente.\n";
    return 0;
}
