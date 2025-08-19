#include <string>

using namespace std;

class Person {
private:
    string name;
public:
    Person(string n);
    ~Person();

    string getName();
    void setName(string n);
};