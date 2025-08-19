#include "Car.h"
#include <vector>
using namespace std;

class Garage {
private:
    vector<Car*> cars;
public:
    Garage();
    ~Garage();

    void setCar(Car* car);
    void getCars();  //Получить все машины
};