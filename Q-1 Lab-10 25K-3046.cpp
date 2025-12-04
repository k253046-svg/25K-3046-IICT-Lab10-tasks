#include <iostream>
#include <string>
using namespace std;

class Student {
public:
    string name;
    int roll;
};

int main() {
    Student s1;
    s1.name = "Ali";
    s1.roll = 1;

    Student s2;
    s2.name = "Sara";
    s2.roll = 2;

    cout << s1.name << " " << s1.roll << endl;
    cout << s2.name << " " << s2.roll << endl;

    return 0;
}

