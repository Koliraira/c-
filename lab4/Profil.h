#ifndef PROFIL_H
#define PROFIL_H

#include "Klass.h"

using namespace std;

class Profil : public Klass {
  private: 
	string name;
	double ball;
  public:
	Profil();
	Profil(string, int, string, double);
	~Profil();
	
	string getName();
	double getBall();
	void setName(string);
	void setBall(double);
	void input();
	void output();
	
};

#endif
