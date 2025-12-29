#ifndef CUSTOMER_H
#define CUSTOMER_H

#include "Person.h"
#include <vector>

// Inheritance - Person sınıfından türetilmiş
class Customer : public Person {
private:
    std::vector<int> borrowedBookIndices;
    int maxBooksAllowed;
    
public:
    Customer(const std::string& name, const std::string& email, int id, int maxBooks = 3)
        : Person(name, email, id), maxBooksAllowed(maxBooks) {}
    
    // Polymorphism - Override edilmiş fonksiyon
    void displayInfo() const override {
        std::cout << "\n=== Müşteri Bilgileri ===" << std::endl;
        Person::displayInfo();
        std::cout << "Ödünç Alınan Kitap Sayısı: " << borrowedBookIndices.size() << "/"
                  << maxBooksAllowed << std::endl;
    }
    
    std::string getRole() const override {
        return "Müşteri";
    }
    
    bool canBorrowMore() const {
        return borrowedBookIndices.size() < maxBooksAllowed;
    }
    
    void borrowBook(int bookIndex) {
        borrowedBookIndices.push_back(bookIndex);
    }
    
    void returnBook(int bookIndex) {
        for (auto it = borrowedBookIndices.begin(); it != borrowedBookIndices.end(); ++it) {
            if (*it == bookIndex) {
                borrowedBookIndices.erase(it);
                break;
            }
        }
    }
    
    const std::vector<int>& getBorrowedBooks() const {
        return borrowedBookIndices;
    }
    
    int getMaxBooksAllowed() const { return maxBooksAllowed; }
};

#endif
