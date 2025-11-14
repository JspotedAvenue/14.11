#include <iostream>
#include <string>
using namespace std;


class Transport
{
protected:
	string name;
	double MaxSpeed;
	string color;
	int sits;
public:
	Transport() { MaxSpeed = 0; sits = 0; }
	Transport(string n, double ms, string c, int s)
	{
		name = n;
		MaxSpeed = ms;
		color = c;
		sits = s;
	}
	string Getname()
	{
		return name;
	}


	void SetName(string n)
	{
		name = n;
	}

	double GetMaxSpeed()
	{
		return MaxSpeed;
	}

	void SetMaxSpeed(double ms)
	{
		MaxSpeed = ms;
	}

	string GetColor()
	{
		return color;
	}

	void SetColor(string c)
	{
		color = c;
	}

	int GetSits()
	{
		return sits;
	}

	void SetSits(int s)
	{
		sits = s;
	}


	void Print()
	{
		cout << "Name: " << name << "\tMaxSpeed: " << MaxSpeed << "\tColor: " << color << "\tSits: " << sits;
	}
};

class Truck :public Transport
{
	double capacity;
	double height;
public:
	Truck() { capacity = 0; height = 0; }
	Truck(string n, double ms, string c, int s, double ca, double h)
	{
		name = n;
		MaxSpeed = ms;
		color = c;
		sits = s;
		capacity = ca;
		height = h;
	}

	double GetCapacity()
	{
		return capacity;
	}

	void SetCapacity(double c)
	{
		capacity = c;
	}

	double GetHeight()
	{
		return height;
	}

	void SetHeight(double h)
	{
		height = h;
	}

	void Print()
	{
		cout << "Name: " << name << "\tMaxSpeed: " << MaxSpeed << "\tColor: " << color << "\tSits: " << sits << "\tCapacity: " << capacity << "\tHeight: " << height;
	}
};

class Plane :public Transport
{
	double hours;
	double wings;
	int turbins;
public:
	Plane() { hours = 0; wings = 0; turbins = 0; }
	Plane(string n, double ms, string c, int s, double h, double w, int tur)
	{
		name = n;
		MaxSpeed = ms;
		color = c;
		sits = s;
		hours = h;
		wings = w;
		turbins = tur;
	}

	double GetHours()
	{
		return hours;
	}

	void SetHours(double h)
	{
		hours = h;
	}

	double GetWings()
	{
		return wings;
	}

	void SetWings(double w)
	{
		wings = w;
	}

	void Print()
	{
		cout << "Name: " << name << "\tMaxSpeed: " << MaxSpeed << "\tColor: " << color << "\tSits: " << sits << "\tHours: " << hours << "\tWings: " << wings << "\tTurbins: " << turbins;
	}
};

class Ship :public Transport
{
	int propeller;
	double waterdown;
	double fuel;
public:
	Ship() { propeller = 0; waterdown = 0; fuel = 0; }
	Ship(string n, string c, double ms, double wa, double f, int s, int p)
	{
		name = n;
		color = c;
		waterdown = wa;
		MaxSpeed = ms;
		fuel = f;
		sits = s;
		propeller = p;
	}

	int GetPropeller()
	{
		return propeller;
	}

	void SetPropeller(int p)
	{
		propeller = p;
	}

	double GetWaterdown()
	{
		return waterdown;
	}

	void SetWaterdown(double wa)
	{
		waterdown = wa;
	}

	double GetFuel()
	{
		return fuel;
	}

	void SetFuel(double f)
	{
		fuel = f;
	}

	void Print()
	{
		cout << "\tName: " << name << "\tColor: " << color << "\tWaterdown: " << waterdown << "\tMaxSpeed: " << MaxSpeed << "\tFuel: " << fuel << "\tSits:" << sits << "\tPropeller:" << propeller;
	}

};

class Car : public Transport
{
	int wheels;
	string model;
public:
	Car() { wheels = 0; }
	Car(string m, string n, string c, double ms, int s, int wh)
	{
		model = m;
		name = n;
		color = c;
		MaxSpeed = ms;
		sits = s;
		wheels = wh;
	}

	void SetWheels(int wh)
	{
		wheels = wh;
	}

	int GetWheels()
	{
		return wheels;
	}

	void Print()
	{
		cout << "Model: " << model << "\tName: " << name << "\tColor: " << color << "\tMaxSpeed: " << MaxSpeed << "\tSits: " << sits << "\tWheels: " << wheels;
	}

};

class Cycle : public Transport
{
	int wheels;
public:
	Cycle() { wheels = 0; }
	Cycle(string n, double ms, string c, int s, int wh)
	{
		name = n;
		MaxSpeed = ms;
		color = c;
		sits = s;
		wheels = wh;
	}

	void SetWheels(int wh)
	{
		wheels = wh;
	}

	int GetWheels()
	{
		return wheels;
	}
	
	void Print()
	{
		cout << "Name: " << name << "\tMaxSpeed: " << MaxSpeed << "\tColor: " << color << "\tSits: " << sits << "\tWheels: " << wheels;
	}
};

class Tank : public Transport
{
	int dulo;
public:
	Tank() { dulo = 1; }
	Tank(string n, double ms, string c, int s, int du)
	{
		name = n;
		MaxSpeed = ms;
		color = c;
		sits = s;
		dulo = du;
	}

	void SetDulo(int du)
	{
		dulo = du;
	}

	int GetDulo()
	{
		return dulo;
	}

	void Print()
	{
		cout << "Name: " << name << "\tMaxSpeed: " << MaxSpeed << "\tColor: " << color << "\tSits: " << sits << "\tDulo: " << dulo;
	}
};


int main()
{
	Truck obj1("Volvo", 150, "black", 2, 5, 15);
	obj1.Print();
	cout << "\t" << endl;
	Plane obj2("Boing", 700, "white", 100, 2, 2, 8);
	obj2.Print();
	cout << "\t" << endl;
	Car obj3("Tesla", "ModelX", "Black", 230, 4, 4);
	obj3.Print();
	cout << "\t" << endl;
	Cycle obj4("Retina", 30, "Black", 1, 2);
	obj4.Print();
	cout << "\t" << endl;
	Tank obj5("T-34", 45, "Green", 5, 2);
	obj5.Print();
}