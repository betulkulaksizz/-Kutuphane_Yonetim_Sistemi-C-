#ifndef LIBRARY_H
#define LIBRARY_H

#include <string>
#include <vector>
#include <iostream>
#include "Book.h"
#include "Category.h"
#include "Customer.h"
#include "Librarian.h"

// Composition ve Aggregation
class Library {
private:
    std::string name;
    std::string address;
    std::vector<Book> books;
    std::vector<Category> categories;
    std::vector<Customer> customers;
    std::vector<Librarian> librarians;
    
public:
    Library(const std::string& name, const std::string& address)
        : name(name), address(address) {
        std::cout << "\n*** " << name << " Kütüphanesi oluşturuldu ***" << std::endl;
        std::cout << "Adres: " << address << "\n" << std::endl;
    }
    
    ~Library() {
        // Nesneler vector içinde otomatik olarak temizlenir
    }
    
    // Kitap işlemleri
    void addBook(const Book& book) {
        books.push_back(book);
        std::cout << "Kütüphaneye yeni kitap eklendi: " << book.getTitle() << std::endl;
    }
    
    // Kategori işlemleri
    void addCategory(const Category& category) {
        categories.push_back(category);
        std::cout << "Yeni kategori eklendi: " << category.getName() << std::endl;
    }
    
    // Müşteri işlemleri
    void registerCustomer(const Customer& customer) {
        customers.push_back(customer);
        std::cout << "Yeni müşteri kaydedildi: " << customer.getName() << std::endl;
    }
    
    // Kütüphaneci işlemleri
    void addLibrarian(const Librarian& librarian) {
        librarians.push_back(librarian);
        std::cout << "Yeni kütüphaneci eklendi: " << librarian.getName() << std::endl;
    }
    
    // Kitap ödünç alma işlemi
    bool borrowBook(int customerId, int bookIndex) {
        std::cout << "\n--- Ödünç Alma İşlemi ---" << std::endl;
        
        if (bookIndex < 0 || bookIndex >= books.size()) {
            std::cout << "HATA: Geçersiz kitap indeksi!" << std::endl;
            return false;
        }
        
        if (customerId < 0 || customerId >= customers.size()) {
            std::cout << "HATA: Geçersiz müşteri ID!" << std::endl;
            return false;
        }
        
        Customer& customer = customers[customerId];
        Book& book = books[bookIndex];
        
        if (!customer.canBorrowMore()) {
            std::cout << "HATA: " << customer.getName() 
                      << " maksimum kitap limitine ulaştı!" << std::endl;
            return false;
        }
        
        if (!book.getAvailability()) {
            std::cout << "HATA: \"" << book.getTitle() 
                      << "\" kitabı şu anda mevcut değil!" << std::endl;
            return false;
        }
        
        book.borrow();
        customer.borrowBook(bookIndex);
        std::cout << customer.getName() << " müşterisi \"" 
                  << book.getTitle() << "\" kitabını aldı." << std::endl;
        return true;
    }
    
    // Kitap iade işlemi
    void returnBook(int customerId, int bookIndex) {
        std::cout << "\n--- İade İşlemi ---" << std::endl;
        
        if (bookIndex < 0 || bookIndex >= books.size()) {
            std::cout << "HATA: Geçersiz kitap indeksi!" << std::endl;
            return;
        }
        
        if (customerId < 0 || customerId >= customers.size()) {
            std::cout << "HATA: Geçersiz müşteri ID!" << std::endl;
            return;
        }
        
        Book& book = books[bookIndex];
        Customer& customer = customers[customerId];
        
        book.returnBook();
        customer.returnBook(bookIndex);
        std::cout << customer.getName() << " müşterisi \"" 
                  << book.getTitle() << "\" kitabını iade etti." << std::endl;
    }
    
    // Tüm kitapları listele
    void displayAllBooks() const {
        std::cout << "\n====== " << name << " - TÜM KİTAPLAR ======" << std::endl;
        std::cout << "Toplam Kitap Sayısı: " << books.size() << "\n" << std::endl;
        
        for (size_t i = 0; i < books.size(); i++) {
            std::cout << (i + 1) << ". ";
            books[i].displayInfo();
        }
    }
    
    // Tüm kategorileri listele
    void displayAllCategories() const {
        std::cout << "\n====== " << name << " - KATEGORİLER ======" << std::endl;
        for (auto& category : categories) {
            category.displayBooks();
        }
    }
    
    // Tüm müşterileri listele
    void displayAllCustomers() const {
        std::cout << "\n====== " << name << " - MÜŞTERİLER ======" << std::endl;
        for (auto& customer : customers) {
            customer.displayInfo();
        }
    }
    
    // Tüm kütüphanecileri listele
    void displayAllLibrarians() const {
        std::cout << "\n====== " << name << " - KÜTÜPHANECİLER ======" << std::endl;
        for (auto& librarian : librarians) {
            librarian.displayInfo();
        }
    }
    
    // Polymorphism örneği - Tüm kişileri listele
    void displayAllPeople() const {
        std::cout << "\n====== " << name << " - TÜM KİŞİLER ======" << std::endl;
        
        std::cout << "\n--- Kütüphaneciler ---" << std::endl;
        for (const auto& librarian : librarians) {
            std::cout << librarian.getName() << " (" << librarian.getRole() << ")" << std::endl;
        }
        
        std::cout << "\n--- Müşteriler ---" << std::endl;
        for (const auto& customer : customers) {
            std::cout << customer.getName() << " (" << customer.getRole() << ")" << std::endl;
        }
    }
    
    std::string getName() const { return name; }
};

#endif
