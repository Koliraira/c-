#ifndef H_KLASS
#define H_KLASS

#include <iostream>
#include <string>

using namespace std;

class Klass { 
  private:
    string ind;
    int kol;
  public:  
    
	Klass();	
    Klass(string, int);
    Klass(const Klass&);
    Klass(const string&);
    
    ~Klass();
    
    string getInd();
    int getKol();
    void setInd(string);
    void setKol(int);
    void input();
    void output();
};

#endif


