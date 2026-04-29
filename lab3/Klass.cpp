#include "Klass.h"

using namespace std;

Klass::Klass() {
	ind = "";
	kol = 0;
}

Klass::Klass (string n, int k) {
	ind = n;
	kol = k;
}

Klass::Klass (const Klass& k) {
	ind = k.ind;
	kol = k.kol;
}

Klass::Klass(const string& i) {
	ind = i;
	kol = 0;
} 

Klass::~Klass() {
	cout << "Destructor for ind: " << kol << endl;
}

string Klass::getInd() {
    return ind;
}

int Klass::getKol() {
    return kol;
}

void Klass::setInd(string n) {
    ind = n;
}

void Klass::setKol(int k) {
    kol = k;
}

void Klass::input() {
	cout << "vvedite indefivator klassa: " << endl;
	cin >> ind;
	cout << "vvedite kol-vo uchenikov: " << endl;
	cin >> kol;
}

void Klass::output() {
    cout << "indeficator klassa=" << ind << ", "
         << "kol-vo uchenikov="  << kol << endl;
}

