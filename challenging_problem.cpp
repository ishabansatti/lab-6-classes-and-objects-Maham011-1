#include <iostream>
using namespace std;
struct PublisherInfo {
    string name;
    int year;
};
class Book {
    string title;
    string author;
    double price;
    PublisherInfo publisher;
    bool hasPublisher;
    bool available;
    static int totalBooks;
public:
    Book();
    Book(string t, string a, double p);
    Book(string t, string a, double p, PublisherInfo pub);
    void setPrice(double p);
    string getTitle() const;
    string getAuthor() const;
    double getPrice() const;
    bool isAvailable() const;
    void checkOut();
    void returnBook();
    void display() const;
    static void showTotal();
};

int Book::totalBooks = 0;
Book::Book() {
    title = "Unknown";
    author = "Unknown";
    price = 0;
    available = true;
    hasPublisher = false;
    totalBooks++;
}

Book::Book(string t, string a, double p) {
    title = t;
    author = a;
    available = true;
    hasPublisher = false;
    if(p > 0) price = p;
    else {
        cout << "Invalid price!"<<endl;
        price = 0;
    }
    totalBooks++;
}
Book::Book(string t, string a, double p, PublisherInfo pub) {
    title = t;
    author = a;
    publisher = pub;
    hasPublisher = true;
    available = true;
    if(p > 0) price = p;
    else {
        cout << "Invalid price!";
        price = 0;
    }
    totalBooks++;
}
void Book::setPrice(double p) {
    if(p > 0)
        price = p;
    else
        cout << "Invalid price!"<<endl;
}
string Book::getTitle() const { return title; };
string Book::getAuthor() const { return author; };
double Book::getPrice() const { return price; };
bool Book::isAvailable() const { return available; };

void Book::checkOut(){
    if(available) {
        available = false;
        cout << "'" << title << "' checked out successfully.\n";
    } else {
        cout << "Error: '" << title << "' is not available.\n";
    }
}
void Book::returnBook(){
    available = true;
    cout<< title << "has been returned."<<endl;
}
void Book::display() const {
    cout << "Title: " << title << " | Author: " << author
         << " | Price: " << price << " | ";

    if(hasPublisher)
        cout << "Publisher: " << publisher.name << " (" << publisher.year << ") | ";
    else
        cout << "No publisher info | ";
    cout << "Available: " << (available ? "Yes" : "No") << endl;
}
void Book::showTotal() {
    cout << "Total books in system: " << totalBooks << endl;
}
Book cheapest(Book a, Book b) {
    if(a.getPrice() < b.getPrice())
        return a;
    else
        return b;
}
int main() {
    PublisherInfo p1 = {"Ahad", 2016};
    PublisherInfo p2 = {"Welson", 1999};

    Book b1("Harry Potter ", "J.K rowling", 2500, p2);
    Book b2("Power of habits", "Thomas", 3200, p1);
    Book b3("Mathematics", "Robin", 400);

    b3.setPrice(0);  //invalid
    cout << " Available books are : ";
    b1.display();
    b2.display();
    b3.display();

    b1.checkOut();
    b1.checkOut();

    b1.returnBook();
    b1.checkOut();

    Book cheap = cheapest(b1, b2);
    cout << " Cheapest book: "<<endl;;
    cheap.display();
    Book::showTotal();
    return 0;
}