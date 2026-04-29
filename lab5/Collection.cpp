#include "Collection.h"
#include "Klass.h"

using namespace std;

Collection::Collection() : size (0) {
}

Collection::~Collection() {
	cout << "Destructor rabotaet" << endl;
	for (int i = 0; i < size; i++) {
		delete mas[i];
	}
}

void Collection::add(Klass* k) {
   mas[size++] = k;
}

void Collection::remove (int n) {
	delete mas[n];
	for (int i = n; i < size-1; i++) {
		mas[n] = mas[n+1];
	}
	size--;
}

int Collection::getSize() {
	return size; 
}

Klass* Collection::getUk(int n) {
	return mas[n];
}

void Collection::swap(int k1, int k2) {
	Klass* k = mas[k1];
	mas[k1] = mas[k2];
	mas[k2] = k;
}

void Collection::sort() {
	 for (int i = 0; i < size - 1; i++) {
        for (int j = 0; j < size - i - 1; j++) {
            if (mas[j]->getKol() > mas[j + 1]->getKol()) {
                swap(j, j + 1);
            }
        }
    }
}

void Collection::output() {
  cout << endl << "Collection: " << endl;
  cout << "Kol-vo :     " << size << endl;
  for(int i = 0; i < size; i++) {
    mas[i]->output(); 
  }
}
