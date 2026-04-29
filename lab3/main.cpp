#include "Klass.h"

using namespace std;

int main() {
    Klass k1;
    k1.output();
	
	Klass k2("11A", 31);
	k2.output();
	
	Klass k3(k2);
	k3.output();
	
	Klass k4 ("1B");
	k4.output();
	
	Klass* kl1 = new Klass();
	kl1->output();
	
	Klass* kl2 = new Klass("3A", 28);
	kl2->output();
	
	Klass* kl3 = new Klass(*kl2);
	kl3->output();
	
	Klass* kl4 = new Klass("1A");
	kl4->output();

    delete kl1;
    delete kl2;
    delete kl3;
    delete kl4;
    return 0;
}

