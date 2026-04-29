#ifndef COLLECTION_H
#define COLLECTION_H
#include "Klass.h"

using namespace std;

class Collection
{
	private:
		Klass* mas[35]; 
		int size;
	public:
	    Collection();
	    ~Collection();
	    
	    void add (Klass*);
	    void remove(int n);
	    int getSize();
	    Klass* getUk(int n);
	    void swap(int k1, int k2);
	    void sort();
	    void output();
	    void operator+=(Klass*);
	    void operator+=(Klass &);
	    void operator-=(int);
	    void operator-=(string);
	    Klass *operator[](int);
	    Klass *operator[](string);
};

#endif

