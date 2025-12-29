#ifndef CATEGORY_H
#define CATEGORY_H

#include <string>
#include <vector>
#include <iostream>

// Forward declaration--> #include kullanmadan böyle bir sınıf var demeyi sağlar
class Book;

// Encapsulation ve Composition(Başka sınıfın nesnelerini içerir)
class Category {
private:
    std::string name;
    std::string description;
    std::vector<int> bookIndices;
    
public:
    Category(const std::string& name, const std::string& desc)
        : name(name), description(desc) {}
    
    // Encapsulation - Getter metodları
    std::string getName() const { return name; }
    std::string getDescription() const { return description; }
    
    //void= fonksiyon iş yapar ama değer döndürmez
    void addBook(int bookIndex) {
        bookIndices.push_back(bookIndex);
    }
    
    void displayBooks() const { //display = göster, ekrana yazdır 
        std::cout << "\n=== " << name << " Kategorisi ===" << std::endl;
        std::cout << "Açıklama: " << description << std::endl;
        std::cout << "Toplam Kitap Sayısı: " << bookIndices.size() << "\n" << std::endl;
    }
    
    int getBookCount() const { return bookIndices.size(); }
    
    const std::vector<int>& getBookIndices() const { return bookIndices; }
};

#endif
