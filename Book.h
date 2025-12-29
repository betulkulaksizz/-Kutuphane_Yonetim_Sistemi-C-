//header guard olarak kullanılır.Çoklu dahil etme problemini çözer
#ifndef BOOK_H  //kontrol eder tanımlı mı değil mi
#define BOOK_H // tanımlı değil ise tanımlama yapar

#include <string>
#include <iostream>

// Encapsulation (Kapsülleme) - Tüm değişkenler private
class Book {
private:
    std::string title;
    std::string author;
    std::string isbn;
    std::string category;
    bool isAvailable;
    int publicationYear;
    
public:// const--> değer değişemez, referans kullanarak kopyalama olmadan referans üzerinden daha hızlı 
    Book(const std::string& title, const std::string& author,  
         const std::string& isbn, const std::string& category, int year) 
        : title(title), author(author), isbn(isbn), 
          category(category), isAvailable(true), publicationYear(year) {}
    
    // Encapsulation - Getter metodları
    std::string getTitle() const { return title; }// get kontrollü erişim sağlar
    std::string getAuthor() const { return author; }
    std::string getIsbn() const { return isbn; }
    std::string getCategory() const { return category; }
    bool getAvailability() const { return isAvailable; }
    int getPublicationYear() const { return publicationYear; }
    
    // Encapsulation - Setter metodları //const kullanılmaz!!
    void setAvailability(bool available) { isAvailable = available; }
    void setCategory(const std::string& cat) { category = cat; }
     
    //displayInfo Nesnenin tüm bilgilerini kontrollü ekrana yazdırmk için
    void displayInfo() const { 
        std::cout << "\n--- Kitap Bilgileri ---" << std::endl;
        std::cout << "Başlık: " << title << "\n"
                  << "Yazar: " << author << "\n"
                  << "ISBN: " << isbn << "\n"
                  << "Kategori: " << category << "\n"
                  << "Yayın Yılı: " << publicationYear << "\n"
                  << "Durum: " << (isAvailable ? "Mevcut" : "Ödünç Verilmiş") << std::endl;
    }
    
    void borrow() {
        if (isAvailable) {
            isAvailable = false;
            std::cout << "\"" << title << "\" kitabı ödünç verildi." << std::endl;
        } else {
            std::cout << "\"" << title << "\" kitabı şu anda mevcut değil." << std::endl;
        }
    }
    
    void returnBook() {
        isAvailable = true;
        std::cout << "\"" << title << "\" kitabı iade edildi." << std::endl;
    }
};

#endif
