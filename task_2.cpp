#include <iostream>
using namespace std;

class Book {
public:
    string title;
    string author;
    double price;
};
int main(){
    Book books[3];
    books[0].title = "Harry Potter";
    books[0].author = "J.K Rowling";
    books[0].price = 500;

    books[1].title = "Mathematics";
    books[1].author = "Maham";
    books[1].price = 800;

    books[2].title = "Physics";
    books[2].author = "Zainab";
    books[2].price = 400;
for (int i=0;i<3;i++){
cout<<"Book :  "<<i+1<<endl;
cout<<"Title : "<<books[i].title<<endl;
cout << "Author: " << books[i].author << endl;
cout << "Price: " << books[i].price << endl;}
return 0;
}
