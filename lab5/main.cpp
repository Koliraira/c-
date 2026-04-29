#include "Klass.h"
#include "Collection.h"
#include <iostream>
#include <string>

using namespace std;

int main() {
	Collection c;
	
	Klass* kl1 = new Klass("11A", 32);
	Klass* kl2 = new Klass("4V", 23);
	Klass* kl3 = new Klass("8B", 31);
	c.add(kl1);
	c.add(kl2);
	c.add(kl3);
	
	c.output();
	
	int s = c.getSize();
	cout << endl << "Size: " << s << endl;
	
	c.sort();
	cout << endl << "Sort: " << endl;
	c.output();
	
	c.swap(1, 2);
	cout  << endl << "Swap: " << endl;
	c.output(); 
	cout << endl;
	
	Klass* kl = c.getUk(2);
	kl->output();
	cout << "Ukaz: " << endl;
	
	c.remove(1);
	cout << endl << "Udalenie" << endl;
	c.output();
	
    return 0;
}






















/*
//Присвоить зарплату тем, у кого нет "-" в фамилии
  int t = collection1.getSize();
  for (int i = 0; i < t; i++) {
    Stipendia* el_mas = collection1.getUk(i);
    string student = el_mas->getStudent();
    int len = student.length();
    bool f = false;
    for (int j = 0; j < len; j++) {
      if (student[j] == '-') {
        f = true;
        break; 
      }
    }
    if (!f) {
      el_mas->setSum(200);	
    }
  }
    
//Опишите динам и обыкнов объект базовго класса и описать при помощи конструктора инициализации
  Stipendia stud4("Nagornuk", 196);
  Stipendia* stud5 = new Stipendia("Serdykov", 169);
  collection1.copy(stud4,stud5); // 	объекты коллекции с чётными индексами должы стать как студ4, а нечёт студ 5
  collection1.outObj();
  
  
Stipendia::Stipendia(Stipendia& stud, Stipendia* st) {
	if(stud.sum > st->sum) {
		student = stud.student;
		sum = stud.sum;
	}
	else {
		student = st->student;
		sum = st->sum;
	}
}*/




