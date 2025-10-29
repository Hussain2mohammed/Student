#include <iostream>
#include <string>
using namespace std;

class Student {
private:
    int id;
    string name;
    string mark;

public:
    void setData(int i, string n, string m) {
        id = i;
        name = n;
        mark = m;
    }

    void show() {
        cout << "ID: " << id << endl;
        cout << "NAME: " << name << endl;
        cout << "MARK: " << mark << endl;
    }
};

int main() {
    Student c1,c2;
    c1.setData(1, "Ali", "A");
    c2.setData(2,"yassen","F");
    c1.show();
    c2.show();
    return 0;
}