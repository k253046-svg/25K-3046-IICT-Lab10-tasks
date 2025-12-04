#include <iostream>
#include <string>
using namespace std;

class Book {
private:
    string title;
    int price;
public:
    void setTitle(string t) {
        title = t;
    }
    void setPrice(int p) {
        price = p;
    }
    string getTitle() {
        return title;
    }
    int getPrice() {
        return price;
    }
};

int main() {
    Book b;
    b.setTitle("Computer Science");
    b.setPrice(500);
    b.setPrice(650);
    cout << b.getTitle() << " " << b.getPrice() << endl;
    return 0;
}

