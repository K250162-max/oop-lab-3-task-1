#include<iostream>
#include<string>
using namespace std;

class books {
private:
    string title;
    string author;
    double price;

public:
    books() {
        title = "untitled";
        author = "anonymous";
        price = 0;
        cout << "price = " << price << " (free)" << endl;
    }

    books(string t, string a, double p) {
        title = t;
        author = a;
        price = p;
    }

    books(const books &b) {
        title = b.title;
        author = b.author;
        price = b.price;
    }

    books(string ti) {
        title = ti;
        author = "unknown";
        price = 0.0;
    }

    void display() {
        cout << "title: " << title << endl;
        cout << "author: " << author << endl;
        cout << "price: " << price << endl;
    }
};

int main() {
    books b1;
    books b2("Harry potter", "jk rowling", 600);
    books b3(b2);
    books b4("Atomic habits");

    cout << "book 1" << endl;
    b1.display();

    cout << "book 2" << endl;
    b2.display();

    cout << "book 3" << endl;
    b3.display();

    cout << "book 4" << endl;
    b4.display();

    return 0;
}

