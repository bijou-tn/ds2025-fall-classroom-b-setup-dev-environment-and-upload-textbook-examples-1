#include "SportsCar.h"

int main()
{
	Car			yourCar (80, "your car", 4);
	SportsCar	myCar(100, "MY car", 4);

	yourCar.display();
	myCar.display();

	yourCar.speedUp();
	myCar.speedUp();
	yourCar.display();
	myCar.display();
}