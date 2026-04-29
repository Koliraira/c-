#include "Klass.h"

using namespace std;

int main() {
    Klass a;

    a.setInd("10A");
    a.setKol(25);
    cout << "indeficator klassa=" << a.getInd() << ", "
         << "kol-vo uchenikov="  << a.getKol() << endl;

    a.input();
    a.output();
    
    Klass* b = new Klass;
    b->setInd("2B");
    b->setKol(31);
    cout << "Dinamich pam" << endl;
    cout << "Indificator klass: " << b->getInd() << endl;
    cout << "Kol-vo uchenikov: " << b->getKol() << endl;
    
    b->input();
    b->output();
        
    delete b;  
    return 0;
}

