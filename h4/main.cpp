#include "car.h"

int main()
{
    Car car("Ford", "Focus");
    car.setEngine();
    car.setWheels();
    car.printDetails();

    return 0;
}