#include <iostream>
#include <string>
using namespace std;

class Transport
{
protected:
	int speed;
	double fuel;
	int capacity;
	int passengers;
public:
	Transport(int spd, double f, int cap, int pass)
		: speed(spd), fuel(f), capacity(cap), passengers(pass) {}

	void Print()
	{
		cout << "Speed: " << speed << " km/h" << endl;
		cout << "Fuel: " << fuel << " liters" << endl;
		cout << "Capacity: " << capacity << " persons" << endl;
		cout << "Passengers: " << passengers << " persons" << endl;
	}
};

class GroundTransport : public Transport
{
protected:
	int wheels;
	double mileage;
public:
	GroundTransport(int spd, double f, int cap, int pass, int whl, double mil)
		: Transport(spd, f, cap, pass), wheels(whl), mileage(mil) {
	}

	void Print()
	{
		Transport::Print();
		cout << "Wheels: " << wheels << endl;
		cout << "Mileage: " << mileage << " km/l" << endl;
	}
};

class Car : public GroundTransport
{
private:
	string model;
	int year;
	int doors;
public:
	Car(int spd, double f, int cap, int pass, int whl, double mil,
		const string& mdl, int yr, int drs)
		: GroundTransport(spd, f, cap, pass, whl, mil),
		  model(mdl), year(yr), doors(drs) {
	}

	void Print()
	{
		GroundTransport::Print();
		cout << "Model: " << model << endl;
		cout << "Year: " << year << endl;
		cout << "Doors: " << doors << endl;
	}
};

class RailwayTransport : public Transport
{
protected:
	int carriages;
	double trackLength;
public:
	RailwayTransport(int spd, double f, int cap, int pass, int carr, double trackLen)
		: Transport(spd, f, cap, pass), carriages
		(carr), trackLength(trackLen) {
	}

	void Print()
	{
		Transport::Print();
		cout << "Carriages: " << carriages << endl;
		cout << "Track Length: " << trackLength << " km" << endl;
	}
};

class WaterTransport : public Transport
{
protected:
	double displacement;
	double draft;
public:
	WaterTransport(int spd, double f, int cap, int pass, double disp, double dr)
		: Transport(spd, f, cap, pass), displacement(disp), draft(dr) {
	}

	void Print()
	{
		Transport::Print();
		cout << "Displacement: " << displacement << " tons" << endl;
		cout << "Draft: " << draft << " m" << endl;
	}
};

class Tanker : public WaterTransport
{
private:
	double cargoTonnage;
public:
	Tanker(int spd, double f, int cap, int pass, double disp, double dr, double cargo)
		: WaterTransport(spd, f, cap, pass, disp, dr), cargoTonnage(cargo) {
	}

	void Print()
	{
		WaterTransport::Print();
		cout << "Tanker cargo capacity: " << cargoTonnage << " tons" << endl;
	}
};

class Boat : public WaterTransport
{
private:
	double length;
public:
	Boat(int spd, double f, int cap, int pass, double disp, double dr, double len)
		: WaterTransport(spd, f, cap, pass, disp, dr), length(len) {
	}

	void Print()
	{
		WaterTransport::Print();
		cout << "Boat length: " << length << " m" << endl;
	}
};

class Ship : public WaterTransport
{
private:
	int decks;
public:
	Ship(int spd, double f, int cap, int pass, double disp, double dr, int dcks)
		: WaterTransport(spd, f, cap, pass, disp, dr), decks(dcks) {
	}

	void Print()
	{
		WaterTransport::Print();
		cout << "Decks: " << decks << endl;
	}
};


class AirTransport : public Transport
{
protected:
	double wingspan;
	double rangeKm;
public:
	AirTransport(int spd, double f, int cap, int pass, double ws, double rng)
		: Transport(spd, f, cap, pass), wingspan(ws), rangeKm(rng) {
	}

	void Print()
	{
		Transport::Print();
		cout << "Wingspan: " << wingspan << " m" << endl;
		cout << "Range: " << rangeKm << " km" << endl;
	}
};

class Airplane : public AirTransport
{
private:
	int engines;
public:
	Airplane(int spd, double f, int cap, int pass, double ws, double rng, int eng)
		: AirTransport(spd, f, cap, pass, ws, rng), engines(eng) {
	}

	void Print()
	{
		AirTransport::Print();
		cout << "Engines: " << engines << endl;
	}
};

class Helicopter : public AirTransport
{
private:
	double rotorDiameter;
public:
	Helicopter(int spd, double f, int cap, int pass, double ws, double rng, double rotor)
		: AirTransport(spd, f, cap, pass, ws, rng), rotorDiameter(rotor) {
	}

	void Print()
	{
		AirTransport::Print();
		cout << "Rotor diameter: " << rotorDiameter << " m" << endl;
	}
};

class Dirigible : public AirTransport
{
private:
	double gasVolume;
public:
	Dirigible(int spd, double f, int cap, int pass, double ws, double rng, double gasVol)
		: AirTransport(spd, f, cap, pass, ws, rng), gasVolume(gasVol) {
	}

	void Print()
	{
		AirTransport::Print();
		cout << "Gas volume: " << gasVolume << " m^3" << endl;
	}
};

int main()
{
	Transport* transport = nullptr;

	int choice = 0;

	cout << "1. Transport Ground Car" << endl;
	cout << "2. Transport Ground Railway" << endl;
	cout << "3. Transport Water Tanker" << endl;
	cout << "4. Transport Water Boat" << endl;
	cout << "5. Transport Water Ship" << endl;
	cout << "6. Transport Air Airplane" << endl;
	cout << "7. Transport Air Helicopter" << endl;
	cout << "8. Transport Air Dirigible" << endl;
	cout << "Make your choice: ";

	cin >> choice;

	switch (choice)
	{
	case 1:
		transport = new Car(180, 50.0, 5, 4, 4, 12.5, string("Sedan"), 2020, 4);
		break;
	case 2:
		transport = new RailwayTransport(120, 300.0, 200, 180, 10, 1500.0);
		break;
	case 3:
		transport = new Tanker(30, 20000.0, 50, 20, 50000.0, 10.0, 40000.0);
		break;
	case 4:
		transport = new Boat(40, 200.0, 8, 6, 5.0, 1.2, 12.5);
		break;
	case 5:
		transport = new Ship(55, 15000.0, 3000, 2500, 80000.0, 9.5, 10);
		break;
	case 6:
		transport = new Airplane(900, 20000.0, 300, 250, 35.8, 12000.0, 2);
		break;
	case 7:
		transport = new Helicopter(250, 1000.0, 6, 5, 15.0, 800.0, 14.5);
		break;
	case 8:
		transport = new Dirigible(120, 5000.0, 20, 15, 30.0, 4000.0, 200000.0);
		break;
	default:
		cout << "Invalid choice." << endl;
		return 1;
	}

	transport->Print();

	delete transport;
	return 0;
}