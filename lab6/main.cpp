#include "Klass.h"
#include "Collection.h"
#include <iostream>
#include <string>

using namespace std;

int main(int argc, char** argv) {
	Collection c;
	
	Klass* kl1 = new Klass("11A", 32);
	c += kl1;
	Klass kl2("4V", 23);
	c += kl2;
	c.add(new Klass());
	c.add(new Klass("8B"));	
	c.output();
	
	cout << endl;
	c -= 2;
	c -= "8B";
	c.output();
	Klass *kl3 = c[0];
	cout << endl;
	kl3->output();
	Klass *kl4 = c["4V"];
	cout << endl;
	kl4->output();
    return 0;
}

