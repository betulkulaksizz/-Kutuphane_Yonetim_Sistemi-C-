#ifndef LIBRARIAN_H
#define LIBRARIAN_H

#include "Person.h"
#include <string>

// Inheritance - Person sınıfından türetilmiş
class Librarian : public Person {
private:
    std::string department;
    int yearsOfExperience;
    
public:
    Librarian(const std::string& name, const std::string& email, int id,
              const std::string& dept, int experience)
        : Person(name, email, id), department(dept), yearsOfExperience(experience) {}
    
    // Polymorphism - Override edilmiş fonksiyon
    void displayInfo() const override {
        std::cout << "\n=== Kütüphaneci Bilgileri ===" << std::endl;
        Person::displayInfo();
        std::cout << "Departman: " << department << "\n"
                  << "Deneyim: " << yearsOfExperience << " yıl" << std::endl;
    }
    
    std::string getRole() const override {
        return "Kütüphaneci";
    }
    
    std::string getDepartment() const { return department; }
    int getExperience() const { return yearsOfExperience; }
};

#endif
