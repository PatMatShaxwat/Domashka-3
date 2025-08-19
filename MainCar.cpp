#include "Garage.h"
#include <iostream>

using namespace std;

int main() {
    Garage garage;
    setlocale(0, "");

    Car* car1 = new Car("Ford GT", "Alexey");
    Car* car2 = new Car("Tesla Model-X", "Vanya");

    garage.setCar(car1);
    garage.setCar(car2);

    garage.getCars();

    car1->SetOwner("NewOwner");
    car1->SetModel("NewModel");

    cout << "\n\n\n After Changes";
    garage.getCars();
    return 0;





}