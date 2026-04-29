#include "Klass.h"

using namespace std;

string Klass::getInd () {
    return ind;
}

int Klass::getKol () {
    return kol;
}

void Klass::setInd (string n) {
    ind = n;
}

void Klass::setKol (int k) {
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

