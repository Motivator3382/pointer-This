#pragma once
class Car{
	char* model;
	char* color;
	int year;
	double price;
public:
	//contructions destructions 
	Car();
	Car(const char* m, const char* c, int y, double p);
	~Car();

	//methods
	void Input();
	void Print() const;
	
	//Inspectors (Geters)
	char* GetModel() const;
	char* GetColor() const;
	int GetYear() const;
	double GetPrice() const;

	//modificators (Setters)
	void SetModel(const char* m);
	void SetColor(const char* c);
	void SetYear(int y);
	void SetPrice(double p);
};

