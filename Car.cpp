#include "Car.h"
#include <iostream>
using namespace std;

Car::Car(){
	this->model = nullptr;
	this->color = nullptr;
	this->year = 0;
	this->price = 0.0;
}
Car::Car(const char* m, const char* c, int y, double p){
	this->model = new char[strlen(m) + 1];
	strcpy_s(this->model, strlen(m) + 1, m);
	this->color = new char[strlen(c) + 1];
	strcpy_s(this->color, strlen(c) + 1, c);
	this->year = y;
	this->price = p;
}
Car::~Car()
{
	delete[] this->model;
	delete[] this->color;
}

void Car::Input()
{
	char modelBuff[32];
	cout << "Enter model -> ";
	cin >> modelBuff;
	// 
	if (this->model != nullptr) {
		delete[] this->model;
		cout << "Deleted " << this->model << endl;
	}
	this->model = new char[strlen(modelBuff) + 1];
	strcpy_s(this->model, strlen(modelBuff) + 1, modelBuff);

	char colorBuff[20];
	cout << "Enter color -> ";
	cin >> colorBuff;
	// 
	if (this->color != nullptr) {
		cout << "Deleted " << this->color << endl;
		delete[] this->color;
	}
	this->color = new char[strlen(colorBuff) + 1];
	strcpy_s(this->color, strlen(colorBuff) + 1, colorBuff);
	
	cout << "Enter year -> ";
	cin >> this->year;
	cout << "Enter price -> ";
	cin >> this->price;
}

void Car::Print() const
{
	cout << "_____" << this->model << "_____" << endl;
	cout << "Color: " << this->color << endl;
	cout << "Year: " << this->year << endl;
	cout << "Price: " << this->price << endl;
}

char* Car::GetModel() const
{
	return this->model;
}
char* Car::GetColor() const
{
	return this->color;
}
int Car::GetYear() const
{
	return this-> year;
}
double Car::GetPrice() const
{
	return this->price;
}

void Car::SetModel(const char* m)
{
	delete[] this->model;
	this->model = new char[strlen(m) + 1];
	strcpy_s(this->model, strlen(m) + 1, m);
}
void Car::SetColor(const char* c)
{
	delete[] this->color;
	this->model = new char[strlen(c) + 1];
	strcpy_s(this->model, strlen(c)+1, c);
}
void Car::SetYear(int y)
{
	this->year = y;
}
void Car::SetPrice(double p)
{
	this->price = p;
}
