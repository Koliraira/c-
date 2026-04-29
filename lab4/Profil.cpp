#include "Profil.h"
#include "Klass.h"
#include <iostream>

using namespace std;

Profil::Profil() : Klass(), name(""), ball(0.0) {
}

Profil::Profil(string n, int k, string s, double b) : Klass(n,k), name(s), ball(b) {
}

Profil::~Profil() {
	cout << "Destructor for Profil" <<endl;
}

string Profil::getName() {
	return name;
}

double Profil::getBall() {
	return ball;
}

void Profil::setName(string s) {
	name = s;
}

void Profil::setBall(double b) {
	ball = b;
}

void Profil::input(){
	Klass::input();
	cout << "Vvedite nazvanie profilnogo klassa: " << endl;
	cin >> name;
	cout << "Vvedite ball dly postuplenia: " << endl;
	cin >> ball;
}

void Profil::output() {
	Klass::output();
	cout << "nazvanie klassa: " << name << ", "
         << "ball dly postuplenia: "  << ball << endl;
}















