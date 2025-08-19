#include "Person.h"
#include <string>

using namespace std;

class Car {
private:
    string model;
    Person* owner;
public:
    Car(string m, string ownerName);
    ~Car();

    string GetModel();
    void SetModel(string m);

    Person* GetOwner();
    void SetOwner(string ownerName);

    void GetInfo();
};