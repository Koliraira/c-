//Колеснева Ирина, в.17, профильный класс

#include <iostream>
#include "Klass.h"
#include "Profil.h"

using namespace std;

int main() {
	Profil p1;
	p1.output();
	
	p1.input();
	p1.output();
	
	Profil p2("11A", 23, "fiz-mat", 7.0);
	p2.output();
	
	p2.setInd("6B");
	p2.setKol(31);
	p2.setName("angl-rus");
	p2.setBall(7.4);
	cout << p2.getInd() << " " << p2.getKol() << " "
	     << p2.getName() << " " << p2.getBall() << endl;
	     
	cout << "Dinamicheskay pam:" << endl;
	     
	Profil* p3 = new Profil;
	p3->output();
	
	p3->input();
	p3->output();
	
	Profil* p4 = new Profil("10V", 27, "him-bio", 8.0);
	p4->output();
	
	p4->setInd("7A");
	p4->setKol(34);
	p4->setName("pedagogicheskiy");
	p4->setBall(8.5);
	cout << p4->getInd() << " " << p4->getKol() << " "
	     << p4->getName() << " " << p4->getBall() << endl;
	
    return 0;
}





















/*создайте динамический объект базового класса, иницилизация должна быть конструктором иницилизации
  
  Stipendia* s5 = new Stipendia("Kolesneva", 196);
  
  Mathelp s6(s5, "child", s2);//базовые поля из s5, процент из s2
  s6.outObj();
  
  Mathelp::Mathelp(Stipendia* st, string k, Mathelp stud) : Stipendia(*st) {
	reason = k;
	percent = stud.percent;
}

void Profil::setBall(double b) {
    if (b > 10.0) {
        cerr << "Oshibka: ball ne mozhet byt' bolshe 10." << endl;
    } else {
        ball = b;
    }
}

void Profil::input() {
    Klass::input();
    cout << "Vvedite nazvanie profilnogo klassa: " << endl;
    cin >> name;
    
    double b;
    cout << "Vvedite ball dly postuplenia: " << endl;
    cin >> b;
    
    if (b > 10.0) {
        cerr << "Oshibka: ball ne mozhet byt' bolshe 10." << endl;
    } else {
        ball = b;
    }
}

Klass k3(k2);
	k3.output();
	
Klass k4("1B");
	k4.output();

Klass::Klass(const Klass& k) {
	ind = k.ind;
	kol = k.kol;
}

Klass::Klass(const string& i) {
	ind = i;
	kol = 0;
} 

Klass* mass = new Klass [4];
	
	for (int i = 0; i < 4; i++) {
		mass[i].input();
	} 
