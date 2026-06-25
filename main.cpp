#include <iostream>
#include "Car.h"
using namespace std;

int main() {
	Car* car1 = new Car("BMW", "red", 2020, 10000.5);
	car1->SetModel("Audi");
	cout << car1->GetModel() << endl;
	car1->Print();
	Car car2;
	car2.Input();
	car2.SetYear(2008);
	car2.Print();
}