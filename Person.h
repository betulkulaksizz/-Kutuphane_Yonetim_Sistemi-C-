#ifndef PERSON_H
#define PERSON_H

#include <string>
#include <iostream>

// Abstraction ve Encapsulation - Temel soyut sınıf
class Person {
protected:
    std::string name;
    std::string email;
    int id;
    
public:
    Person(const std::string& name, const std::string& email, int id)
        : name(name), email(email), id(id) {}
    
    virtual ~Person() {}
    
    // Encapsulation - Getter metodları
    std::string getName() const { return name; }
    std::string getEmail() const { return email; }
    int getId() const { return id; }
    
    // Encapsulation - Setter metodları
    void setName(const std::string& name) { this->name = name; }
    void setEmail(const std::string& email) { this->email = email; }
    
    // Polymorphism - Virtual fonksiyon
    virtual void displayInfo() const {
        std::cout << "ID: " << id << "\n"
                  << "Ad: " << name << "\n"
                  << "Email: " << email << std::endl;
    }
    
    // Polymorphism - Pure virtual fonksiyon
    virtual std::string getRole() const = 0;
};

#endif
