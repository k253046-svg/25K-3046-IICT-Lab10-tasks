#include <iostream>
#include <string>
using namespace std;

class Patient {
private:
    int age;
    string disease;
public:
    void setAge(int a) {
        age = a;
    }
    void setDisease(string d) {
        disease = d;
    }
    int getAge() {
        return age;
    }
    string getDisease() {
        return disease;
    }
};
int main() {
    Patient p;
    p.setAge(35);
    p.setDisease("Flu");
    cout << p.getAge() << " " << p.getDisease() << endl;
    return 0;
}

