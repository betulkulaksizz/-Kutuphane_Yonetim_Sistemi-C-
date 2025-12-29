#include <iostream>
#include <vector>
#include "Library.h"
#include "Book.h"
#include "Category.h"
#include "Customer.h"
#include "Librarian.h"

using namespace std;

int main() {
    cout << "==================================================" << endl;
    cout << "   KÜTÜPHANE YÖNETİM SİSTEMİ - OOP PRENSİPLERİ   " << endl;
    cout << "==================================================" << endl;
    
    // Kütüphane oluşturma
    Library cityLibrary("Şehir Merkez Kütüphanesi", "Atatürk Caddesi No:123");
    
    cout << "\n================================================" << endl;
    cout << "1. ENCAPSULATION (Kapsülleme) Örneği" << endl;
    cout << "================================================" << endl;
    cout << "Tüm sınıflarda private değişkenler ve public getter/setter metodları kullanıldı." << endl;
    cout << "Artık pointer yerine NESNE erişimi kullanıyoruz (. operatörü)" << endl;
    
    // Kategoriler oluşturma
    cout << "\n================================================" << endl;
    cout << "2. Kategoriler Oluşturuluyor..." << endl;
    cout << "================================================" << endl;
    
    Category fiction("Roman", "Kurgusal edebi eserler");
    Category science("Bilim", "Bilimsel kitaplar ve araştırmalar");
    Category history("Tarih", "Tarihsel olaylar ve biyografiler");
    
    cityLibrary.addCategory(fiction);
    cityLibrary.addCategory(science);
    cityLibrary.addCategory(history);
    
    // Kitaplar oluşturma
    cout << "\n================================================" << endl;
    cout << "3. Kitaplar Ekleniyor..." << endl;
    cout << "================================================" << endl;
    
    Book book1("Suç ve Ceza", "Fyodor Dostoyevski", "978-1-234-56789-0", "Roman", 1866);
    Book book2("1984", "George Orwell", "978-1-234-56789-1", "Roman", 1949);
    Book book3("Sapiens", "Yuval Noah Harari", "978-1-234-56789-2", "Bilim", 2011);
    Book book4("Kısa Bir Tarih", "Stephen Hawking", "978-1-234-56789-3", "Bilim", 1988);
    Book book5("Nutuk", "Mustafa Kemal Atatürk", "978-1-234-56789-4", "Tarih", 1927);
    
    cityLibrary.addBook(book1);
    cityLibrary.addBook(book2);
    cityLibrary.addBook(book3);
    cityLibrary.addBook(book4);
    cityLibrary.addBook(book5);
    
    cout << "\n================================================" << endl;
    cout << "4. INHERITANCE (Kalıtım) Örneği" << endl;
    cout << "================================================" << endl;
    cout << "Person soyut sınıfından Customer ve Librarian türetildi." << endl;
    
    // Kütüphaneciler ekleme
    cout << "\n--- Kütüphaneciler Ekleniyor ---" << endl;
    Librarian librarian1("Ayşe Yılmaz", "ayse@kutuphane.com", 1001, 
                         "Genel Hizmetler", 5);
    Librarian librarian2("Mehmet Demir", "mehmet@kutuphane.com", 1002, 
                         "Teknik Hizmetler", 8);
    
    cityLibrary.addLibrarian(librarian1);
    cityLibrary.addLibrarian(librarian2);
    
    // Müşteriler ekleme
    cout << "\n--- Müşteriler Kaydediliyor ---" << endl;
    Customer customer1("Ali Veli", "ali@email.com", 2001, 3);
    Customer customer2("Zeynep Kaya", "zeynep@email.com", 2002, 5);
    Customer customer3("Can Özdemir", "can@email.com", 2003, 2);
    
    cityLibrary.registerCustomer(customer1);
    cityLibrary.registerCustomer(customer2);
    cityLibrary.registerCustomer(customer3);
    
    cout << "\n================================================" << endl;
    cout << "5. POLYMORPHISM (Çok Biçimlilik) Örneği" << endl;
    cout << "================================================" << endl;
    cout << "displayInfo() ve getRole() metodları override edildi." << endl;
    
    // Polymorphism (Çok biçimlilik)- Her Person türü kendi displayInfo'sunu kullanır
    //Her sınıf kendi versiyonunu çağırır
    //Her iki sınıf da aynı isimli fonksiyona sahip ama farklı davranır
    librarian1.displayInfo();
    customer1.displayInfo();
    
    cout << "\n================================================" << endl;
    cout << "6. ABSTRACTION (Soyutlama) Örneği" << endl;
    cout << "================================================" << endl;
    cout << "Person sınıfı pure virtual fonksiyon içeren soyut bir sınıftır." << endl;
    cout << "getRole() fonksiyonu her alt sınıfta implement edilmelidir." << endl;
    
    // Kitap ödünç alma işlemleri
    cout << "\n================================================" << endl;
    cout << "7. Kitap Ödünç Alma İşlemleri" << endl;
    cout << "================================================" << endl;
    
    cityLibrary.borrowBook(0, 0);  // customer1, book1
    cityLibrary.borrowBook(0, 1);  // customer1, book2
    cityLibrary.borrowBook(1, 2);  // customer2, book3
    cityLibrary.borrowBook(2, 3);  // customer3, book4
    cityLibrary.borrowBook(2, 4);  // customer3, book5
    
    // Limit aşımı testi
    cout << "\n--- Limit Testi ---" << endl;
    Book book6("Test Kitabı", "Test Yazar", "978-1-234-56789-5", "Test", 2024);
    cityLibrary.addBook(book6);
    cityLibrary.borrowBook(2, 5); // Customer3 limitine ulaştı (index 2, book 5)
    
    // Müşteri bilgilerini görüntüleme
    cout << "\n================================================" << endl;
    cout << "8. Güncel Durum" << endl;
    cout << "================================================" << endl;
    
    cityLibrary.displayAllCustomers();
    
    // Kitap iade işlemi
    cout << "\n================================================" << endl;
    cout << "9. Kitap İade İşlemleri" << endl;
    cout << "================================================" << endl;
    
    cityLibrary.returnBook(0, 0);  // customer1, book1
    
    // Tüm kişileri listele (Polymorphism)
    cityLibrary.displayAllPeople();
    
    // Kategorileri görüntüleme
    cityLibrary.displayAllCategories();
    
    // Tüm kitapları görüntüleme
    cityLibrary.displayAllBooks();
    
    cout << "\n==================================================" << endl;
    cout << "   OOP PRENSİPLERİ BAŞARIYLA GÖSTERİLDİ!        " << endl;
    cout << "==================================================" << endl;
    cout << "\nKullanılan OOP Prensipleri:" << endl;
    cout << "✓ ENCAPSULATION: Private değişkenler, public getter/setter" << endl;
    cout << "✓ INHERITANCE: Person -> Customer, Librarian" << endl;
    cout << "✓ POLYMORPHISM: Virtual functions, function overriding" << endl;
    cout << "✓ ABSTRACTION: Pure virtual functions, abstract class" << endl;
    cout << "✓ COMPOSITION: Library, Category sınıfları" << endl;
    cout << "\n*** Pointer yerine NESNE kullanımı (. operatörü) ***" << endl;
    cout << "==================================================" << endl;
    
    return 0;
}
